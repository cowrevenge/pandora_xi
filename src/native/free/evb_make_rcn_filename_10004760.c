/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_make_rcn_filename_10004760.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103122d6_103122d6.h"

uint32_t evb_make_rcn_filename(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x140u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
        edx = in_edx;
        goto L_10004821;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
    if (eax == 1u) goto L_10004784;
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_10004784: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        edx = in_edx;
    }
    else
    {
        t1 = (XI_GLOBAL(uint32_t, 0x10455b00u)) + 1u;
        t2 = (XI_GLOBAL(uint32_t, 0x10455b00u));
        XI_GLOBAL(uint32_t, 0x10455b00u) = (uint32_t)(t1);
;
        t3 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1034f800u));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_edx = t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x144u);
        t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f800u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x120u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        pnx_esp = pnx_sp0_src - 0x108u;
        t6 = (evb_build_record_dir_path((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (pnx_sp0_src - 0x124u)), 0u);
        t7 = (*out_ecx);
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1034f7fcu));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_ecx = t7;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
        pnx_esp = pnx_sp0_src - 0x11cu;
        t8 = (fn_1031201e((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f7fcu, (pnx_sp0_src - 0x12cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            eax = t8;
            edx = t10;
        }
        else
        {
            ecx = t9;
            edx = t10;
            esi = t8;
            xi_st32(pnx_sp0 + (-272), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0x40e38u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
            pnx_esp = pnx_sp0_src - 0x114u;
            *out_eax = (fn_103122d6(arg1, 0x40e38u, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x120u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(arg2));
            *out_ecx = arg2;
            pnx_esp = pnx_sp0_src - 0x104u;
            *out_eax = (fn_103122d6(arg2, 0x1cu, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x130u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(pnx_sp0 + (-304), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-308), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(0x48u));
            xi_st32(pnx_sp0 + (-316), (uint32_t)(arg3));
            *out_ecx = t12;
            pnx_esp = pnx_sp0_src - 0x114u;
            *out_eax = (fn_103122d6(arg3, 0x48u, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x140u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-320), (uint32_t)(esi));
            *out_edi = arg3;
            pnx_esp = pnx_sp0_src - 0x124u;
            t16 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t15, (pnx_sp0_src - 0x144u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
L_10004821: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
