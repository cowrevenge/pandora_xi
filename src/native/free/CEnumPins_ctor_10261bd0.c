/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_ctor_10261bd0.h"
#include "CBaseList_AddTail_list_10269d90.h"
#include "CBaseList_ctor_QAEPBDZ_10269aa0.h"

uint32_t CEnumPins_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10261c38u: self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10261c38;
    case 0x10261c50u: self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10261c50;
    case 0x10261c6du: self = XI_CAST(unsigned char *, machine_esi); goto E_10261c6d;
    default: break;
    }
E_10261bd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327a3bu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(arg1));
    xi_st32(self + (20), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (CBaseList_ctor_QAEPBDZ((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x18u)), 0u);
    t2 = (*out_edx);
    t3 = xi_ld32(self + (12));
    xi_st32(self + (0), (uint32_t)(0x10340760u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3 + 0xcu));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), (uint32_t)(uintptr_t)(t3 + 0xcu));
    if (arg2 != 0u)
    {
E_10261c50:
        t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(self + (4), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(self + (8), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(self + (16), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 0x18u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        CBaseList_AddTail_list((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x18u), arg2 + 0x18u, (*out_edx), 0u, (pnx_esp - 0x8u), arg2 + 0x18u, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    else
    {
E_10261c38:
        *out_eax = arg2;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (12)))));
        t6 = (*out_edx);
        t7 = xi_ld32(self + (12));
        xi_st32(self + (16), (uint32_t)(t5));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t7));
        xi_st32(self + (8), (uint32_t)(t9));
    }
E_10261c6d:
    t13 = xi_ld32(pnx_sp0 + (-12));
    t14 = xi_ld32(pnx_sp0 + (-20));
    t15 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t13));
    *out_esi = t14;
    *out_edi = t15;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
