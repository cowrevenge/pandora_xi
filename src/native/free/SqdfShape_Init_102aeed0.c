/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aeed0 */
#define XI_TYPED
#include "SqdfShape_Init_102aeed0.h"

void SqdfShape_Init(struct o_102aeed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x30009;
    param_1->f_8 = (uintptr_t)c_102aeff0;
    param_1->f_c = (uintptr_t)c_102af000;
    param_1->f_10 = (uintptr_t)c_102af040;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_28 = 0;
    param_1->f_1c = 0;
    param_1->f_24 = 0;
    param_1->f_20 = 0;
    param_1->f_2c = 0;
    param_1->f_34 = 0xffffffe0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_Init(a0, a1, a2) SqdfShape_Init((struct o_102aeed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
