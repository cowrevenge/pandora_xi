/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100617b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_100617b0.h"
#include "CMoSchedularTask_do_ctor_P12YmParentTask_100610c0.h"

uint32_t CMoSchedularTask_Interpret_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    case 0x100617e8u: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100617e8;
    case 0x1006181du: eax = in_eax; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006181d;
    default: break;
    }
E_100617b0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CMoSchedularTask_do_ctor_P12YmParentTask((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, arg2, arg4, arg1, arg1, &pnx_callee_edx);
    t1 = in_edx;
    xi_st32(self + (0), (uint32_t)(0x1032bdc0u));
    xi_st32(self + (52), (uint32_t)(0x1032bda4u));
    xi_st32(self + (120), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_edx = t1;
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10061720u)();
    t3 = in_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
E_100617e8:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(void))(uintptr_t)0x10061720u)();
        t5 = xi_ld32(self + (120));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (100))))(t4, t5);
        t8 = in_edx;
        t9 = ((uint32_t (*)(void))(uintptr_t)0x10061720u)();
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (124))))(t9, arg5);
        t12 = in_edx;
        t13 = ((uint32_t (*)(void))(uintptr_t)0x10061720u)();
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (76))))(t13, 1u);
    }
E_1006181d:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
