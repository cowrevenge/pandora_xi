/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_in_file_sqmdDMB_10285a70.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "mdlview_printf_to_output_10291220.h"
#include "pathPrefix_1028a380.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_in_file_sqmdDMB_inner_step_10285bf0.h"
#include "sq_in_file_sqmdDMB_step_GetItemKind3_102879b0.h"
#include "sq_path_ends_with_slash_1028a2b0.h"
#include "sqmdDMBHdrSave_10285c10.h"
#include "sqmdDMBModelSave_10285c80.h"

uint32_t sq_in_file_sqmdDMB(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x238u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_220;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(arg3));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x23cu);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = t1;
        goto L_10285aa0;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10285aa0: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(arg3));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x21cu;
    t4 = pathPrefix(0u, XI_CAST(unsigned char *, ecx), arg3, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, (pnx_sp0_src - 0x224u), arg3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(arg3));
    *out_ebx = ebx;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x1fcu;
    t7 = sq_path_ends_with_slash(t5, in_df, eax, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t7));
    if (t4 == 0u)
    {
        edx = t9;
        edi = t7;
        loc_220 = t7;
        xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e98u));
        xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x220u;
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x103b7e98u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x230u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t8;
        edx = t9;
        esi = t4;
        edi = t7;
        loc_220 = t7;
        xi_st32(pnx_sp0 + (-548), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b7eccu));
        xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x214u;
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x103b7eccu, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0xaf8u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103b7ea0u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(esi));
        *out_ecx = t10;
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0x218u;
        *out_eax = sqMemFree(esi, 0x103b7ea0u, 0xaf8u, 0u, (pnx_sp0_src - 0x23cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0xafeu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(edi));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x22cu;
    t16 = sqMemFree(edi, 0x103b7ea0u, 0xafeu, 0u, (pnx_sp0_src - 0x22cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    pnx_esp = pnx_sp0_src - 0x21cu;
    t18 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, t17), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (pnx_sp0_src - 0x234u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 != 0u)
    {
        edx = t20;
        esi = t18;
        goto L_10285b35;
    }
    ecx = t19;
    edx = t20;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e64u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x228u;
    t21 = sq_debug_printf(0x103b7e64u, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t22;
    return t21 & 0xffffff00u;
L_10285b35: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-528));
    pnx_esp = pnx_sp0_src - 0x21cu;
    *out_eax = (sq_in_file_sqmdDMB_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-528)), eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx), 0u);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    *out_ebx = ebx;
    *out_ecx = t23;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-528));
    pnx_esp = pnx_sp0_src - 0x21cu;
    *out_eax = sqmdDMBHdrSave(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-528)), ebx, edi, edx, esi, (pnx_sp0_src - 0x22cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_ecx = t24;
    *out_edx = t25;
    pnx_esp = pnx_sp0_src - 0x220u;
    t26 = sqmdDMBModelSave(XI_CAST(unsigned char *, (*out_ecx)), arg1, ebx, in_ebp, ebx, edi, edx, esi, (pnx_sp0_src - 0x234u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        ecx = t27;
        edx = t28;
        goto L_10285b8e;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7e38u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x210u;
    t29 = sq_debug_printf(0x103b7e38u, (pnx_sp0_src - 0x224u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e14u));
    *out_ecx = t30;
    *out_edx = t31;
    pnx_esp = pnx_sp0_src - 0x218u;
    *out_eax = sq_debug_printf(0x103b7e14u, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(ebx));
    *out_edi = arg1;
    *out_ecx = t32;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, t33, (pnx_sp0_src - 0x22cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(esi));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x21cu;
    t36 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, t35, (pnx_sp0_src - 0x230u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t37;
    return t36 & 0xffffff00u;
L_10285b8e: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg1));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x220u;
    t38 = sq_in_file_sqmdDMB_step_GetItemKind3(0u, XI_CAST(unsigned char *, ecx), arg2, esi, esi, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, (pnx_sp0_src - 0x22cu), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 != 0u)
    {
        ecx = t39;
        edx = t40;
        goto L_10285bc9;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7de0u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x204u;
    *out_eax = sq_debug_printf(0x103b7de0u, (pnx_sp0_src - 0x224u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(ebx));
    *out_edi = arg1;
    *out_ecx = t41;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, t42, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(esi));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x218u;
    t45 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, t44, (pnx_sp0_src - 0x22cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t46;
    return t45 & 0xffffff00u;
L_10285bc9: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx));
    *out_edi = arg1;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x21cu;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, edx, (pnx_sp0_src - 0x224u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(esi));
    *out_edi = arg1;
    pnx_esp = pnx_sp0_src - 0x214u;
    t49 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, t48, (pnx_sp0_src - 0x228u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t50;
    return (t49 & 0xffffff00u) | (uint8_t)(t49 | 0xffu);
    return eax;
}
