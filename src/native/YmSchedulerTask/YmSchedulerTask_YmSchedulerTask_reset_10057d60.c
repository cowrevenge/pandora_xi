/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_reset_10057d60.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_fn_1003b640_1003b640.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_reset(struct YmSchedulerTask *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t edx = in_edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (YmSchedulerTask_fn_100573b0(XI_CAST(uint32_t *, t1)), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (YmAttachments_fn_1003b640(t1 + 0x34u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    arg_0x4 = (uint32_t)(t6);
    *out_edx = t7;
    t8 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    t10 = arg_0x4;
    *out_eax = t10;
    *out_edx = t9;
    t11 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, t1 + 0x34u), t10, edx, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    t13 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, t1 + 0x34u), t8, edx, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1) + (128));
    t14 = xi_ld32(XI_PTR(unsigned char *, t1) + (128));
    t15 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t14) + (0)), t13, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (*out_edx), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (24), (uint32_t)(0u));
    *out_edx = t16;
    t17 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        edx = t18;
        loc_4 = t8;
    }
    else
    {
        eax = t17;
        edx = t18;
        loc_4 = t8;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t19 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (360))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t19));
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t23 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    if (t23 == 0u)
    {
        eax = t23;
        edx = t24;
    }
    else
    {
        eax = t23;
        edx = t24;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t25 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, t25) + (0));
        t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (360))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t25));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if ((self->field_0x90) != 0u)
    {
        ebp = (self->field_0x90);
        xi_st16(XI_PTR(unsigned char *, ebp) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) + 1u)));
    }
    *out_edx = edx;
    return eax;
}
