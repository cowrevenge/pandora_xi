/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100617b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_100617b0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"
#include "forward_to_YmAttachments_GetCaster_stub_10061720.h"

uint32_t CMoSchedularTask_Interpret_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x100617e8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100617e8;
    case 0x1006181du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006181d;
    default: break;
    }
E_100617b0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    CMoSchedularTask_do_ctor_P12YmParentTask((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg4, arg1, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032bdc0u));
    xi_st32(self + (52), (uint32_t)(0x1032bda4u));
    xi_st32(self + (120), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = t1;
    t2 = (forward_to_YmAttachments_GetCaster_stub(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
E_100617e8:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t4 = (forward_to_YmAttachments_GetCaster_stub(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = xi_ld32(self + (120));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (100))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t5));
        t8 = (*out_edx);
        t9 = (forward_to_YmAttachments_GetCaster_stub(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (124))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(arg5));
        t12 = (*out_edx);
        t13 = (forward_to_YmAttachments_GetCaster_stub(eax, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (76))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t13), 1u);
    }
E_1006181d:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
