# Copyright (c) Arduino s.r.l. and/or its affiliated companies
# SPDX-License-Identifier: Apache-2.0

# This script is sourced from extra/ci_test_list.sh to provide
# artifact-specific tests for Zephyr CI tests.
#
# Two helper functions are provided for easy GitHub queries:
# - get_branch_tip <repo> <branch> [<path> ...]
# - get_latest_release <repo> [<path> ...]
#
# By default, the whole project will be added to the test suite.
# When given additional path arguments, the functions will only
# copy artifacts under the provided paths.

# Reduce _common.test_setup.sh's default (non-"zephyr_contrib") test set
# down to the same minimal safety test as zephyr_contrib: disable all
# library tests, and the extra examples beyond Blink. Deliberately done
# here instead of editing _common.test_setup.sh's condition, since that
# file is shared with upstream (this is a temporary, pre-upstream
# artifact, see boards.txt).
skip_for_this_board libraries/
skip_for_this_board examples/arduino-examples/examples/01.Basics/AnalogReadSerial
skip_for_this_board examples/arduino-examples/examples/04.Communication/SerialPassthrough
