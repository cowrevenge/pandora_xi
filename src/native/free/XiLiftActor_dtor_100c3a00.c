/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3a00 */
#define XI_TYPED
#include "XiLiftActor_dtor_100c3a00.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"
#include "YmFreeMem_prefixed_10028700.h"

void XiLiftActor_dtor(struct o_100c3a00_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    struct o_100aca30_v26 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_5c8;
    self->f_0 = (struct o_10082220_v2 *)c_10330288;
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)t2) <= 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            edx = t3;
            ebx = 0u;
            edi = 0u;
        L_100c3a22:;
            t4 = (struct o_100aca30_v26 *)XI_NARROW(ebx + self->f_5c8);
            *out_edx = (uint32_t)edx;
            XiLiftActor_SetLiftMatrix((struct o_100c3c00_0 *)self, edi, t4, (*out_eax), out_ecx, out_edx);
            t5 = (uint32_t)(*out_edx);
            *out_edx = t5;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (XiLiftActor_GetModelNum((struct o_100c3be0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t7 = (uint32_t)(*out_edx);
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t6))
            {
                edx = t7;
                ebx = ebx + 0x40u;
                edi = (uint32_t)edi + 1u;
                goto L_100c3a22;
            }
            eax = t6;
            edx = t7;
        }
        t8 = self->f_5c8;
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        t9 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), t8);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
    *out_edx = edx;
    (XI_AT(0) XiControlActor_dtor((struct o_100a8ca0_0 *)self));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiLiftActor_dtor((struct o_100c3a00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
