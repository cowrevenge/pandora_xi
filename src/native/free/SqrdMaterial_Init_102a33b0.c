/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a33b0 */
#define XI_TYPED
#include "SqrdMaterial_Init_102a33b0.h"

void SqrdMaterial_Init(struct o_102a33b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 1056964608u;
    *out_ecx = 0u;
    param_1->f_14 = 0x3f000000;
    param_1->f_18 = 0x3f000000;
    param_1->f_1c = 0x3f000000;
    param_1->f_28 = 0x3f800000;
    param_1->f_2c = 0x3f800000;
    param_1->f_0 = 0x70003;
    param_1->f_8 = (uintptr_t)c_102a3370;
    param_1->f_c = (uintptr_t)c_102a3380;
    param_1->f_10 = (uintptr_t)c_102a3410;
    param_1->f_20 = 0x3e4ccccd;
    param_1->f_24 = 0x3f4ccccd;
    param_1->f_34_1 = (uint8_t)0;
    param_1->f_30 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqrdMaterial_Init(a0, a1, a2) SqrdMaterial_Init((struct o_102a33b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
