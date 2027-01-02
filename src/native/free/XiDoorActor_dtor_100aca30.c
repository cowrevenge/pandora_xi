/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aca30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_dtor_100aca30.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"
#include "XiDoorActor_SetDoorMatrix_100acff0.h"
#include "YmElem_release_owned_object_1006c270.h"

void XiDoorActor_dtor(struct o_100aca30_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100aca30_v26 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_100a57f0_v369 *)c_1032fd58;
    *out_edx = in_edx;
    ((XI_AT(-8) XiActor_DeleteAttachments(0u, (struct o_10082b10_1 *)self, (*out_eax), (*out_edx), reg_esi, (struct o_10082b10_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x668, 0xcd0))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x668, 0xcd0));
        edx = t1;
    }
    else
    {
        edx = t1;
        if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x70u)
        {
            eax = g_10456a28;
        }
        else
        {
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t2 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t3 = (*out_edx);
            if (((int32_t)t2) <= 0)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
                ebx = 0u;
                edi = 0u;
            L_100aca63:;
                t4 = (struct o_100aca30_v26 *)XI_NARROW(ebx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x668, 0xcd0))));
                {
                    *out_edx = edx;
                    XiDoorActor_SetDoorMatrix((struct o_100acff0_0 *)self, (*out_eax), edi, &reg_ecx, out_edx, t4, 1u);
                }
                t5 = (*out_edx);
                *out_edx = t5;
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
                }
                t7 = (*out_edx);
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)t6))
                {
                    eax = t6;
                    edx = t7;
                    ebx = ebx + 0x40u;
                    edi = (uint32_t)edi + 1u;
                    goto L_100aca63;
                }
                eax = t6;
                edx = t7;
            }
        }
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x668, 0xcd0)) = 0u;
    }
    *out_eax = eax;
    t8 = (YmElem_release_owned_object((struct o_1006c270_0 *)(&self->p_88c), (*out_eax), (uintptr_t)(&self->p_88c), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    (XI_AT(0) XiControlActor_dtor((struct o_100a8ca0_0 *)self));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiDoorActor_dtor((struct o_100aca30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
