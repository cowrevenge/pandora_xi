/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoAttachments_SetTarget_1003b830.h"
#include "ActorHandle_SetFields_10081530.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_LinkTargetAttachments_10085d60.h"
#include "XiActor_fn_10085500_10085500.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void CMoAttachments_SetTarget(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if (t1 == arg1)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t4 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t4;
        }
        else
        {
            edx = t4;
            pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)(YmAttachments_YmAttachments_GetTarget((struct YmAttachments *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
            t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (1004))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
            t7 = (*out_edx);
            edx = t7;
        }
        *out_eax = (XI_GLOBAL(uint32_t, 0x10351d24u));
        *out_edx = edx;
        t8 = (XI_GLOBAL(uint32_t, 0x10351d24u));
        pnx_esp = pnx_sp0_src - 0xcu;
    t9 = (uint32_t)(uintptr_t)((ActorHandle_SetFields((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), (XI_GLOBAL(uint32_t, 0x10351d20u)), t8), 0u));
        t10 = (*out_edx);
        xi_st32(self + (16), (uint32_t)(arg1));
        if (arg1 == 0u)
        {
            eax = t9;
            edx = t10;
        }
        else
        {
            edx = t10;
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
            }
            else
            {
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t11 = (XiActor_fn_10085500(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
                t12 = (*out_edx);
                if ((uint8_t)t11 != 0u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    eax = t11;
                    t13 = xi_ld32(self + (16));
                    *out_eax = eax;
                    *out_edx = t13;
                    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), t13, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
                    t15 = (*out_edx);
                    eax = t14;
                    edx = t15;
                }
            }
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
    t16 = (uint32_t)(uintptr_t)((XiActor_LinkTargetAttachments(XI_CAST(uint32_t *, arg1), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    return;
}
