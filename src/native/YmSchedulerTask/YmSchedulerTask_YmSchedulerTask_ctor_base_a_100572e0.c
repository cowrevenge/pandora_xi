/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100572e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_a_100572e0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoOtTask_Clear_10055640.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "YmSchedulerTask_IsTargetKindOf_100627d0.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_ctor_base_a(struct YmSchedulerTask *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d16;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CMoTask_Constructor(XI_PTRP(unsigned char *, self), in_eax, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (CMoAttachments_Construct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    (CMoOtTask_Clear(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0xb4u), &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t4 = (*out_edx);
    eax = (uint32_t)(uintptr_t)(self) + 0xc0u;
    ecx = 0x10u;
    edx = t4;
L_1005730b: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 8u;
        ecx = ecx - 1u;
        goto L_1005730b;
    }
    eax = eax + 8u;
    self->field_0x0 = (void *)(uintptr_t)(0x1032b860u);
;
    self->field_0x34 = (uint32_t)(0x1032b844u);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (YmSchedulerTask_fn_100573b0(XI_PTRP(uint32_t *, self)), 0u);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (128)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        edx = t5;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (128));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        edx = t5;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    (YmSchedulerTask_fn_100573e0(XI_PTRP(struct YmSchedulerTask *, self), eax, 0u, ecx, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = YmSchedulerTask_IsTargetKindOf(XI_CAST(unsigned char *, arg1), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = YmSchedulerTask_IsCasterKindOf(XI_CAST(unsigned char *, arg1), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), t9, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), t7, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t14 = (*out_edx);
    t15 = xi_ld8(XI_PTR(unsigned char *, arg1) + (324));
    self->field_0x144 = (uint8_t)((uint8_t)t15);
;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (322)) == 0u)
    {
        edx = t14;
    }
    else
    {
        edx = t14;
        d16 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (156));
        self->field_0x9c = (float)((float)d16);
;
        self->field_0x142 = (uint8_t)(1u);
;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
