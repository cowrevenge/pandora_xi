/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c46b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_find_model_resource_100c46b0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Scheduler_Execute_10056c70.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"

void XiModelActor_XiModelActor_find_model_resource(struct XiModelActor *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
        (Env_FindNextKey_compute_helper(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
        t1 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        *out_edx = t1;
        (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), 7u, 0u, 0xffffffffu, 0u, esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_edx = t2;
        t3 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        if (t3 == 0u) goto L_100c4728;
        edx = t4;
        esi = t3;
L_100c46f4: ;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t5 = YmSchedulerTask_YmSchedulerTask_call_helper(XI_CAST(struct YmSchedulerTask *, esi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if ((uint8_t)t5 == 0u)
        {
            edx = t6;
        }
        else
        {
            edx = t6;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t7 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
            t8 = (*out_edx);
            if ((uint8_t)t7 != 0u)
            {
                edx = t8;
            }
            else
            {
                eax = t7;
                edx = t8;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)(self));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)(self));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                Scheduler_Execute(XI_CAST(unsigned char *, esi), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_edx);
                edx = t9;
            }
        }
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t10 = (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t11 = (*out_edx);
        if (t10 != 0u)
        {
            edx = t11;
            esi = t10;
            goto L_100c46f4;
        }
    }
L_100c4728: ;
    return;
}
