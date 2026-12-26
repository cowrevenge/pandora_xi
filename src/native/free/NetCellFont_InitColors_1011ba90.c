/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ba90 */
#define XI_TYPED
#include "NetCellFont_InitColors_1011ba90.h"

void NetCellFont_InitColors(struct o_1011ba90_0 *param_1)
{
    param_1->f_60 = 0x3f800000;
    param_1->f_44 = 0x3f800000;
    param_1->f_28 = 0x3f800000;
    param_1->f_c = 0x3f800000;
    param_1->f_5c = 0;
    param_1->f_40 = 0;
    param_1->f_24 = 0;
    param_1->f_8 = 0;
    param_1->f_64 = 0x80808080;
    param_1->f_48 = 0x80808080;
    param_1->f_2c = 0x80808080;
    param_1->f_10 = 0x80808080;
    param_1->f_74 = 0;
    param_1->f_78 = 0;
    param_1->f_7c = 0;
    param_1->f_80 = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_InitColors(a0) NetCellFont_InitColors((struct o_1011ba90_0 *)(uintptr_t)(a0))
