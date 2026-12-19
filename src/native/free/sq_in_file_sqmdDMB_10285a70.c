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

uint32_t sq_in_file_sqmdDMB(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 600;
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
    xi_st32(pnx_sp0 + (-572), xi_ld32(pnx_sp0 + (-540)));
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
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
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-508)));
    t4 = pathPrefix(0u, XI_CAST(unsigned char *, ecx), arg3, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, arg3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(arg3));
    *out_ebx = ebx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (508), xi_ld32(pnx_sp0 + (-544)));
    t7 = sq_path_ends_with_slash(t5, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t7));
    if (t4 == 0u)
    {
        edx = t9;
        edi = t7;
        loc_220 = t7;
        xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e98u));
        xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-532)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x103b7e98u, loc_220, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
        xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x103b7eccu, esi, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0xaf8u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103b7ea0u));
        xi_st32(pnx_sp0 + (-568), (uint32_t)(esi));
        *out_ecx = t10;
        *out_edx = t11;
        xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-556)));
        sqMemFree(esi, 0x103b7ea0u, 0xaf8u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0xafeu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(edi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-540)));
    t16 = sqMemFree(edi, 0x103b7ea0u, 0xafeu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-552)));
    t18 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, t17), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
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
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e64u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-540)));
    t21 = sq_debug_printf(0x103b7e64u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t22;
    return t21 & 0xffffff00u;
L_10285b35: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-540)));
    (sq_in_file_sqmdDMB_inner_step((uint32_t)(uintptr_t)(pnx_sp0 + (-528)), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))));
    *out_ebx = ebx;
    *out_ecx = t23;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    pnx_gcall(0x10285c10u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-528))), (uint32_t)(uintptr_t)(ebx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(arg1));
    *out_ebx = ebx;
    *out_ecx = t24;
    *out_edx = t25;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-528)));
    t26 = pnx_gcall(0x10285c80u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-548))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-540))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-532))));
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
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-536)));
    t29 = sq_debug_printf(0x103b7e38u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7e14u));
    *out_ecx = t30;
    *out_edx = t31;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-540)));
    sq_debug_printf(0x103b7e14u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(ebx));
    *out_edi = arg1;
    *out_ecx = t32;
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_eax), (*out_ecx), edi, t33, t33, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(esi));
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t36 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t35, t35, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-516)));
    t38 = sq_in_file_sqmdDMB_step_GetItemKind3(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, esi, in_cf, in_df, in_ebp, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-536)));
    sq_debug_printf(0x103b7de0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(ebx));
    *out_edi = arg1;
    *out_ecx = t41;
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_eax), (*out_ecx), edi, t42, t42, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(esi));
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-540)));
    t45 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t44, t44, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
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
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-532)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(esi));
    *out_edi = arg1;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
    t49 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, t48, t48, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-532));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t50;
    return (t49 & 0xffffff00u) | (uint8_t)(t49 | 0xffu);
    return eax;
}
