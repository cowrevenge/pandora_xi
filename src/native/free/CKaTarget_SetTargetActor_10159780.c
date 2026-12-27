/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159780 */
#define XI_TYPED
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"

/* not converted yet: CKaTarget_ClearTarget */
#ifdef XI_JUDGE32
#include "CKaTarget_ClearTarget_10159740.h"
#define CKaTarget_ClearTarget(a0) (CKaTarget_ClearTarget)((uint32_t *)(uintptr_t)(a0))
#else
extern void CKaTarget_ClearTarget(uintptr_t);
#endif
void CKaTarget_SetTargetActor(struct o_10159780_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = (CKaTarget_CheckValidTarget((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx), ((uint32_t *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_101597ae;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    if (self->f_21 == 0u)
    {
        t4 = g_10480af0[(int32_t)(*((uint32_t *)eax))];
        t5 = g_10480af0[(int32_t)(*((uint32_t *)eax))];
        self->f_8 = t4;
        if (t5 == 0)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            t6 = ((struct o_1007a440_v17 *)eax)->f_a0;
            self->f_c = t6;
        }
    }
    return;
L_101597ae:;
    *out_edx = edx;
    CKaTarget_ClearTarget((uintptr_t)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_SetTargetActor(a0, a1, a2, a3, a4, a5) CKaTarget_SetTargetActor((struct o_10159780_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
