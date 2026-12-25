/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10261dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnumPins_Clone_10261dd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CEnumPins_ctor_10261bd0.h"

uint32_t CEnumPins_Clone(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327a7bu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        ebx = arg_0x8;
        loc_c = t1;
        goto L_10261e0b;
    }
    loc_c = t1;
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return 0x80004003u;
L_10261e0b: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == xi_ld32(XI_PTR(unsigned char *, arg1) + (16)))
    {
        ecx = t5;
        edx = t6;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x30u));
        pnx_esp = pnx_sp0_src - 0x18u;
        t7 = Allocator_Generic(0x30u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        arg_0x8 = (uint32_t)(t7);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        if (t7 == 0u)
        {
            edx = t8;
            eax = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
            t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t10 = CEnumPins_ctor(0u, XI_CAST(unsigned char *, eax), t9, arg1, edi, edx, in_esi, in_fs_base, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(eax));
        if (eax != 0u)
        {
            edi = 0u;
        }
        else
        {
            edi = 0x8007000eu;
        }
    }
    else
    {
        edx = t6;
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
        edi = 0x80040203u;
    }
    t12 = xi_ld32(pnx_sp0 + (-12));
    t13 = xi_ld32(pnx_sp0 + (-20));
    t14 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t12));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t13;
    *out_edi = t14;
    *out_edx = edx;
    return edi;
    return eax;
}
