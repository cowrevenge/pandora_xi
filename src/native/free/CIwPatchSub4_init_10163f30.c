/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10163f30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwPatchSub4_init_10163f30.h"

void CIwPatchSub4_init(struct o_10163f30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    param_1->a_0[0].f_14_4 = 0u;
    edi = (uintptr_t)(&param_1->a_0[0].f_30_4);
    eax = 0u;
    ecx = 0x40u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = 0u;
    param_1->a_0[0].f_1c_4 = 0u;
    param_1->a_0[0].f_20_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    param_1->a_0[0].f_2c_4 = 0u;
    param_1->f_130 = 0u;
    param_1->f_134 = 0x1eu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_init(a0, a1, a2, a3, a4) CIwPatchSub4_init((struct o_10163f30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
