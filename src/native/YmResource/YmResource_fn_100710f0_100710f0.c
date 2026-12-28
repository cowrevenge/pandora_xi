/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100710f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_fn_100710f0_100710f0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_InitAndRegister_10070f90.h"
#include "CMoTask_InitVariant12_10070f40.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

void YmResource_fn_100710f0(uint32_t pnx_entry, struct YmResource *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10071119u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10071119;
    case 0x1007113au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007113a;
    case 0x1007113cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YmResource *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1007113c;
    default: break;
    }
E_100710f0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x84u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t1), t2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t1 == 0u)
    {
E_1007113a:
        esi = 0u;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = t1;
E_10071119:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t5 = (CMoTask_InitVariant12(esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t6 = (*out_edx);
        (CMoAttachments_Construct(esi + 0x44u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(0x1032c4e8u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c4bcu));
    }
E_1007113c:
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t7 = ((uint32_t)(uintptr_t)self->field_0x0);
    pnx_esp = pnx_sp0_src - 0x8u;
    (CMoTask_InitAndRegister(esi, t7, arg1, arg2, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t8;
    t9 = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, esi + 0x44u), arg3, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, esi + 0x44u), arg4, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return;
}
