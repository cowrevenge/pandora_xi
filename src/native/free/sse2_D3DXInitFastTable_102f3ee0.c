/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3ee0 */
#define XI_TYPED
#include "sse2_D3DXInitFastTable_102f3ee0.h"

void sse2_D3DXInitFastTable(struct o_102f3ee0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_70 = (uintptr_t)c_102fb770;
    param_1->f_0 = (uintptr_t)c_102f8b10;
    param_1->f_34 = (uintptr_t)c_102fb4f0;
    param_1->f_6c = (uintptr_t)c_102fb5e0;
    param_1->f_2c = (uintptr_t)c_102fb420;
    param_1->f_c0 = (uintptr_t)c_102f9df0;
    param_1->f_bc = (uintptr_t)c_102f9a10;
    param_1->f_44 = (uintptr_t)c_102f9cb0;
    param_1->f_d8 = (uintptr_t)c_102f9da0;
    param_1->f_d4 = (uintptr_t)c_102f9aa0;
    param_1->f_d0 = (uintptr_t)c_102f9c10;
    param_1->f_cc = (uintptr_t)c_102f9d40;
    param_1->f_c8 = (uintptr_t)c_102f9950;
    param_1->f_c4 = (uintptr_t)c_102f9b50;
    param_1->f_48 = (uintptr_t)c_102fae40;
    param_1->f_58 = (uintptr_t)c_102f9e50;
    param_1->f_64 = (uintptr_t)c_102fbb30;
    param_1->f_60 = (uintptr_t)c_102fba10;
    param_1->f_7c = (uintptr_t)c_102fb390;
    param_1->f_78 = (uintptr_t)c_102fb310;
    param_1->f_4c = (uintptr_t)c_102fa3d0;
    param_1->f_50 = (uintptr_t)c_102fa460;
    param_1->f_40 = (uintptr_t)c_102fb260;
    param_1->f_54 = (uintptr_t)c_102facc0;
    param_1->f_20 = (uintptr_t)c_102f97a0;
    param_1->f_1c = (uintptr_t)c_102fabf0;
    param_1->f_28 = (uintptr_t)c_102fa8e0;
    param_1->f_24 = (uintptr_t)c_102f8b50;
    param_1->f_18 = (uintptr_t)c_102fa760;
    param_1->f_14 = (uintptr_t)c_102f8bb0;
    param_1->f_10 = (uintptr_t)c_102fb100;
    param_1->f_c = (uintptr_t)c_102faaa0;
    param_1->f_8 = (uintptr_t)c_102fa9e0;
    param_1->f_4 = (uintptr_t)c_102fa820;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sse2_D3DXInitFastTable(a0, a1) sse2_D3DXInitFastTable((struct o_102f3ee0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
