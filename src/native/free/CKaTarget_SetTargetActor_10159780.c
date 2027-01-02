/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159780 */
#define XI_TYPED
#include "CKaTarget_SetTargetActor_10159780.h"
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_ClearTarget_10159740.h"

uintptr_t CKaTarget_SetTargetActor(struct o_10159780_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        t1 = (CKaTarget_CheckValidTarget((uintptr_t)self, &pnx_callee_eax, out_ecx, out_edx), ((uint32_t *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
        t4 = g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))];
        t5 = g_10480af0.a_0[(int32_t)(*((uint32_t *)eax))];
        self->f_8 = t4;
        if (t5 == 0)
        {
            eax = t4;
        }
        else
        {
            eax = t4;
            t6 = ((struct o_10077950_v12 *)eax)->f_a0;
            self->f_c = t6;
        }
    }
    return eax;
L_101597ae:;
    *out_edx = edx;
    return CKaTarget_ClearTarget((struct o_10159740_0 *)self);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_SetTargetActor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CKaTarget_SetTargetActor((struct o_10159780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
