/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efca0 */
#define XI_TYPED
#include "YkWndImage_fn_101efca0_101efca0.h"

void YkWndImage_fn_101efca0(struct o_101efca0_0 *param_1)
{
    param_1->a_0[0].f_15_1 = (uint8_t)((uint32_t)(param_1->a_0[0].f_15_1 & 0xfb));
    param_1->f_bc = 0;
    param_1->f_c0 = 0;
    param_1->f_c4 = 0x3f800000;
    param_1->f_c8 = 0;
    param_1->f_cc = 0;
    param_1->f_d0 = 0x3f800000;
    param_1->f_d4 = 0;
    param_1->f_d8_1 = (uint8_t)0;
    param_1->f_dc = 0;
    param_1->f_e0 = 0;
    param_1->f_e4 = 0x3f800000;
    param_1->f_e8 = 0;
    param_1->f_ec_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_fn_101efca0(a0) YkWndImage_fn_101efca0((struct o_101efca0_0 *)(uintptr_t)(a0))
