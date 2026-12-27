/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3dd0 */
#define XI_TYPED
#include "sse_D3DXInitFastTable_102f3dd0.h"

void sse_D3DXInitFastTable(struct o_102f3dd0_0 *param_1)
{
    param_1->f_70 = (uintptr_t)c_102fa2f0;
    param_1->f_0 = (uintptr_t)c_102f8b10;
    param_1->f_34 = (uintptr_t)c_102fa070;
    param_1->f_6c = (uintptr_t)c_102fa160;
    param_1->f_2c = (uintptr_t)c_102f9fa0;
    param_1->f_c0 = (uintptr_t)c_102f9df0;
    param_1->f_bc = (uintptr_t)c_102f9a10;
    param_1->f_44 = (uintptr_t)c_102f9cb0;
    param_1->f_d8 = (uintptr_t)c_102f9da0;
    param_1->f_d4 = (uintptr_t)c_102f9aa0;
    param_1->f_d0 = (uintptr_t)c_102f9c10;
    param_1->f_cc = (uintptr_t)c_102f9d40;
    param_1->f_c8 = (uintptr_t)c_102f9950;
    param_1->f_c4 = (uintptr_t)c_102f9b50;
    param_1->f_48 = (uintptr_t)c_102f92d0;
    param_1->f_58 = (uintptr_t)c_102f9e50;
    param_1->f_64 = (uintptr_t)c_102fa690;
    param_1->f_60 = (uintptr_t)c_102fa570;
    param_1->f_4c = (uintptr_t)c_102fa3d0;
    param_1->f_b0 = (uintptr_t)c_102fa500;
    param_1->f_50 = (uintptr_t)c_102fa460;
    param_1->f_40 = (uintptr_t)c_102f96f0;
    param_1->f_54 = (uintptr_t)c_102f9150;
    param_1->f_20 = (uintptr_t)c_102f97a0;
    param_1->f_1c = (uintptr_t)c_102f9080;
    param_1->f_28 = (uintptr_t)c_102f8d70;
    param_1->f_24 = (uintptr_t)c_102f8b50;
    param_1->f_18 = (uintptr_t)c_102f8bf0;
    param_1->f_14 = (uintptr_t)c_102f8bb0;
    param_1->f_10 = (uintptr_t)c_102f9590;
    param_1->f_c = (uintptr_t)c_102f8f30;
    param_1->f_8 = (uintptr_t)c_102f8e70;
    param_1->f_4 = (uintptr_t)c_102f8cb0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sse_D3DXInitFastTable(a0) sse_D3DXInitFastTable((struct o_102f3dd0_0 *)(uintptr_t)(a0))
