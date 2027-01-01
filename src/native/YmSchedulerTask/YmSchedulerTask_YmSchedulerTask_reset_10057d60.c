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
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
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
    t2 = YmSchedulerTask_fn_100573b0(XI_CAST(uint32_t *, t1));
    t3 = (*out_edx);
    *out_edx = t3;
    { pnx_callee_edi = reg_edi; pnx_callee_esi = reg_esi; t4 = (YmAttachments_fn_1003b640(t1 + 0x34u, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
    t7 = (*out_edx);
    arg_0x4 = t6;
    *out_edx = t7;
    t8 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
    t9 = (*out_edx);
    t10 = arg_0x4;
    *out_eax = t10;
    *out_edx = t9;
    t11 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, t1 + 0x34u), t10, (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    t12 = (*out_edx);
    t13 = CMoAttachments_SetTarget(XI_CAST(unsigned char *, t1 + 0x34u), t8, (*out_edx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t1 + 0x80u));
    t14 = xi_ld32(XI_PTR(unsigned char *, t1 + 0x80u));
    t15 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, t14)), t13, xi_ld32(XI_PTR(unsigned char *, t14)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t16 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 0x18u), (uint32_t)(0u));
    *out_edx = t16;
    t17 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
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
        t19 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t19));
        t20 = xi_ld32(XI_PTR(unsigned char *, t19));
        t21 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x168u)), 0x12u, 0u, t19, 0u, 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    *out_eax = eax;
    *out_edx = edx;
    t23 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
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
        t25 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, t25));
        t27 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t26 + 0x168u)), 0x12u, 0u, t25, 0u, 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x90u));
        xi_st16(XI_PTR(unsigned char *, ebp), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp)) + 1u)));
    }
    *out_edx = edx;
    return eax;
}
