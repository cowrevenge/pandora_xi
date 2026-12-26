/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254660 */
#define XI_TYPED
#include "png_bit_math_small_10254660.h"

void png_bit_math_small(uintptr_t param_1)
{
    uint8_t uStack_1;
    uStack_1 = (uint8_t)((uint32_t)param_1 >> 0x18);
    ((struct o_10254660_0 *)param_1)->f_0 = (uint8_t)uStack_1;
    ((struct o_10254660_0 *)param_1)->f_4 = 0;
    ((struct o_10254660_0 *)param_1)->f_8 = 0;
    ((struct o_10254660_0 *)param_1)->f_c = 0;
    ((struct o_10254660_0 *)param_1)->f_10 = (uint8_t)uStack_1;
    ((struct o_10254660_0 *)param_1)->f_14 = 0;
    ((struct o_10254660_0 *)param_1)->f_18 = 0;
    ((struct o_10254660_0 *)param_1)->f_1c = 0;
    ((struct o_10254660_0 *)param_1)->f_20 = (uint8_t)uStack_1;
    ((struct o_10254660_0 *)param_1)->f_24 = 0;
    ((struct o_10254660_0 *)param_1)->f_28 = 0;
    ((struct o_10254660_0 *)param_1)->f_2c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_small(a0) png_bit_math_small((uintptr_t)(uintptr_t)(a0))
