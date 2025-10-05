#pragma once

#include <stdio.h>
#include <stdint.h>
#include <errno.h>
#include <stdlib.h>
#include <stdbool.h>

// https://gist.github.com/maboloshi/feaa63c35f4c2baab24c9aaf9b3f4e47?permalink_comment_id=5587720
unsigned long windows_offsets[5] = {0x318aa, 0x318c3, 0xa85e5, 0xa891c, 0xaa0dc};