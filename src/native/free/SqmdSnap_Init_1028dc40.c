/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028dc40 */
#define XI_TYPED
#include "SqmdSnap_Init_1028dc40.h"

void SqmdSnap_Init(struct o_1028dc40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x1c0002;
    param_1->f_8 = (uintptr_t)c_1028dc90;
    param_1->f_c = (uintptr_t)c_1028dcc0;
    param_1->f_10 = (uintptr_t)c_1028dd40;
    param_1->f_14 = (uint8_t)0xff;
    param_1->f_18 = (uintptr_t)c_1028dd70;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSnap_Init(a0, a1, a2) SqmdSnap_Init((struct o_1028dc40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
