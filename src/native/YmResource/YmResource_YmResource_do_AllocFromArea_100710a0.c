/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100710a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_do_AllocFromArea_100710a0.h"
#include "CMoTask_InitAndRegister_10070f90.h"
#include "CMoTask_InitVariant12_10070f40.h"
#include "YmTask_fn_100748f0_100748f0.h"

void YmResource_YmResource_do_AllocFromArea(uint32_t pnx_entry, struct YmResource *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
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
    case 0x100710afu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710af;
    case 0x100710bbu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710bb;
    case 0x100710c6u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710c6;
    case 0x100710cdu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710cd;
    case 0x100710cfu: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710cf;
    case 0x100710d1u: eax = in_eax; edx = machine_edx; esi = machine_esi; self = XI_CAST(struct YmResource *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710d1;
    case 0x100710e7u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100710e7;
    default: break;
    }
E_100710a0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10028fd0u)(0x44u, 4u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_100710af:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t3 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, eax), edx, &pnx_callee_edx), 0u);
    t4 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t5 = (CMoTask_InitVariant12(esi, eax, edx, &pnx_callee_eax), 0u);
        eax = t5;
E_100710cd: ;
    }
E_100710d1:
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (CMoTask_InitAndRegister(eax, (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x0)), arg1, arg2, 1u, edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_100710e7:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
