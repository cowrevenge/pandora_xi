/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100710a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_do_AllocFromArea_100710a0.h"
#include "CMoTask_InitAndRegister_10070f90.h"
#include "CMoTask_InitVariant12_10070f40.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t YmResource_YmResource_do_AllocFromArea(uint32_t pnx_entry, struct YmResource *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100710afu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710af;
    case 0x100710bbu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710bb;
    case 0x100710c6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710c6;
    case 0x100710cdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710cd;
    case 0x100710cfu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710cf;
    case 0x100710d1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710d1;
    case 0x100710e7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710e7;
    default: break;
    }
E_100710a0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), 0x44u, 4u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100710af:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    edx = t4;
    esi = eax;
    eax = t3;
E_100710bb:
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (esi == 0u)
    {
E_100710cf:
        eax = 0u;
    }
    else
    {
E_100710c6:
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = (CMoTask_InitVariant12(esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        eax = t5;
E_100710cd: ;
    }
E_100710d1:
    *out_eax = eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = (CMoTask_InitAndRegister(eax, (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0)), arg1, arg2, 1u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100710e7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
