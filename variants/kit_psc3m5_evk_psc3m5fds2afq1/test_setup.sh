# Copyright (c) Arduino s.r.l. and/or its affiliated companies
# SPDX-License-Identifier: Apache-2.0

# This script is sourced by extra/ci_apply_tests.sh to customize the CI test
# list for this board variant. Three helper functions are available:
#   get_branch_tip <folder> <repo> <branch> [<path> ...]
#   get_latest_release <folder> <repo> [<path> ...]
#   skip_for_this_board <path-prefix>
#
# get_branch_tip / get_latest_release add external repos to the test list
# (the repos must have been downloaded by ci_fetch_tests.sh first).
# skip_for_this_board removes all tests under the given path prefix.

# Keep SerialPassthrough out of this variant's CI test list.
skip_for_this_board examples/arduino-examples/examples/04.Communication/SerialPassthrough

# Additional standard examples supported by this board's digital I/O, ADC,
# PWM, and serial configuration. The overlay exposes two UARTs via "serials".
# MultiSerial is not part of this variant's selected CI examples.
get_branch_tip examples arduino/arduino-examples main \
	examples/01.Basics/AnalogReadSerial \
	examples/01.Basics/BareMinimum \
	examples/01.Basics/DigitalReadSerial \
	examples/02.Digital/BlinkWithoutDelay \
	examples/02.Digital/Button \
	examples/02.Digital/Debounce \
	examples/02.Digital/DigitalInputPullup \
	examples/02.Digital/StateChangeDetection \
	examples/02.Digital/toneMelody \
	examples/02.Digital/toneMultiple \
	examples/04.Communication/ASCIITable \
	examples/04.Communication/PhysicalPixel \
	examples/04.Communication/SerialEvent \
	examples/05.Control/Arrays \
	examples/05.Control/ForLoopIteration \
	examples/05.Control/switchCase2

# This board has a real CAN controller (CONFIG_CAN=y, "cans = <&can1>;" in
# the overlay), but the Infineon artifact setup skips library tests before this
# per-variant script runs. The setup scripts share $ALL_TESTS, so adding these
# paths here restores the CAN examples for this variant only.
#
# This file is also sourced by extra/ci_fetch_tests.sh (to pre-download
# external repos), which does NOT define search_for_sketches_in or
# $ALL_TESTS - guard the call so it only runs under ci_apply_tests.sh.
if [ -n "${ALL_TESTS:-}" ] && command -v search_for_sketches_in >/dev/null 2>&1; then
	search_for_sketches_in ArduinoCore-zephyr/libraries/CAN/examples >> "$ALL_TESTS"
fi
