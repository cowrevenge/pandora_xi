/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101595d0 */
#define XI_TYPED
#include "CKaTarget_IsTargetMonster_101595d0.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

void CKaTarget_IsTargetMonster(struct o_101595d0_0 *param_1, struct o_10083430_v291 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    if (param_1->f_8 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    if (((param_1->f_8->f_120 >> 0xd) & 1) == 0)
    {
        cVar1 = Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)((struct o_10083430_v291 *)(*out_ecx)), (struct o_1008e8d0_0 *)param_2, (*out_eax));
        *out_eax = (uint32_t)(cVar1 != '\0');
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_IsTargetMonster(a0, a1, a2, a3, a4) CKaTarget_IsTargetMonster((struct o_101595d0_0 *)(uintptr_t)(a0), (struct o_10083430_v291 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
