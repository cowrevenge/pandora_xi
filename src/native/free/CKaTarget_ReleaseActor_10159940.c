/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159940 */
#define XI_TYPED
#include "CKaTarget_ReleaseActor_10159940.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CKaTarget_ReleaseActor(struct o_10159940_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = (uint32_t)in_edx & 0xffffff00u;
    t1 = CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_1015995f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg1 != eax)
    {
        goto L_1015995f;
    }
    *out_eax = eax;
    t4 = (uint32_t)CKaTarget_ClearTarget((struct o_10159740_0 *)ecx);
    return (t4 & 0xffffff00u) | 1u;
L_1015995f:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_ReleaseActor(a0, a1, a2, a3, a4, a5, a6, a7) CKaTarget_ReleaseActor((struct o_10159940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
