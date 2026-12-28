/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqrdTextureFind_10298cb0.h"
#include "SqimImage_in_file_sqimImage_c_10298730.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxTextureClutAdd_102819f0.h"
#include "sqimImageNew_102984d0.h"
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"

uint32_t sqrdTextureFind(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_8;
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
    case 0x10298ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10298ccd;
    case 0x10298cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10298ceb;
    case 0x10298d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10298d09;
    case 0x10298d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10298d31;
    case 0x10298d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10298d45;
    default: break;
    }
E_10298cb0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = (sqimImageNew(0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_edx = t3;
    t4 = SqimImage_in_file_sqimImage_c(0u, XI_CAST(unsigned char *, t2), t1, arg2, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t1, arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        goto L_10298ceb;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10298ccd:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bbe60u));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    sq_debug_printf(0x103bbe60u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t9 = (sqrdTextureFind_in_file_sqimImage(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = in_esi;
    return 0xffffffffu;
L_10298ceb: ;
E_10298ceb:
    t10 = xi_ld32(pnx_sp0 + (-4));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(t10));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t11 | 1u));
    if ((XI_GLOBAL(uint8_t, 0x103bbde0u)) == 0u)
    {
        loc_8 = in_esi;
    }
    else
    {
        eax = t10;
E_10298d09:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (32));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
        t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
        *out_esi = arg1;
        *out_eax = eax;
        *out_edx = t15;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t16 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t14), 0u, 5u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), 0u);
        t17 = (*out_edx);
        t18 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t16));
        if (xi_ld32(XI_PTR(unsigned char *, t18) + (56)) == 0u)
        {
            loc_8 = in_esi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t18) + (56));
            ecx = t18;
            edx = t17;
E_10298d31:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
            t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (48));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (52));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t20));
            *out_eax = t19;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t21 = sqgxTextureClutAdd(t20, t19, eax, eax, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi);
            xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t21));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_10298d45:
    *out_esi = loc_8;
    return 0u;
    return eax;
}
