/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBLoad_10287d80.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "StChannel_AllocFromPool_set_global_helper_10275c50.h"
#include "StChannel_AllocFromPool_shared_step_10275c80.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "fn_103121bf_103121bf.h"
#include "mdlview_printf_to_output_10291220.h"
#include "pathPrefix_1028a380.h"
#include "sqMemFree_10276110.h"
#include "sqMemRealloc_10275eb0.h"
#include "sqTimerNow_102750b0.h"
#include "sq_debug_printf_102858b0.h"
#include "sq_path_ends_with_slash_1028a2b0.h"

uint32_t sqmdDMBLoad(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_208;
    uint32_t loc_21c;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10287d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-536)); in_esi = xi_ld32(pnx_sp0 + (-532)); in_ebp = xi_ld32(pnx_sp0 + (-528)); *out_ebp = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-536)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_10287d8f;
    case 0x10287d98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287d98;
    case 0x10287d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287d9c;
    case 0x10287da6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287da6;
    case 0x10287db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287db6;
    case 0x10287dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287dc8;
    case 0x10287dd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287dd2;
    case 0x10287ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287ddc;
    case 0x10287decu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10287dec;
    case 0x10287df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_10287df1;
    case 0x10287df9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287df9;
    case 0x10287e03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287e03;
    case 0x10287e13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e13;
    case 0x10287e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e23;
    case 0x10287e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287e28;
    case 0x10287e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e37;
    case 0x10287e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e3a;
    case 0x10287e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287e4a;
    case 0x10287e59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e59;
    case 0x10287e64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e64;
    case 0x10287e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287e73;
    case 0x10287e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10287e83;
    case 0x10287e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10287e89;
    case 0x10287ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287ea4;
    case 0x10287ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10287ebb;
    case 0x10287ecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10287ecf;
    case 0x10287edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10287edf;
    case 0x10287eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10287eed;
    case 0x10287ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287ef4;
    case 0x10287ef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287ef7;
    case 0x10287efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10287efb;
    case 0x10287f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287f16;
    case 0x10287f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f2d;
    case 0x10287f41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_208 = xi_ld32(pnx_sp0 + (-520)); goto E_10287f41;
    case 0x10287f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287f55;
    case 0x10287f63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287f63;
    case 0x10287f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287f6a;
    case 0x10287f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_21c = xi_ld32(pnx_sp0 + (-540)); goto E_10287f6d;
    case 0x10287f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f73;
    case 0x10287f79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f79;
    case 0x10287f7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f7e;
    case 0x10287f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f8c;
    case 0x10287f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f95;
    case 0x10287f9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287f9c;
    case 0x10287fb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10287fb3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_edi));
    { pnx_callee_eax = (*out_eax); t1 = sqTimerNow(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_edx, (pnx_sp0_src - 0x21cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_10287d8f: ;
    xi_st32(pnx_sp0 + (-516), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_10287d98: ;
    if (eax == 0u) goto L_10287db6;
    E_10287d9c: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x103b8a0cu));
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); sq_debug_printf(0x103b8a0cu, (pnx_sp0_src - 0x220u), &pnx_callee_eax, out_ecx, out_edx); }
    E_10287da6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-524));
    *out_esi = xi_ld32(pnx_sp0 + (-532));
    *out_edi = xi_ld32(pnx_sp0 + (-536));
    *out_ebp = xi_ld32(pnx_sp0 + (-528));
    return 0u;
L_10287db6: ;
    E_10287db6: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t7 = mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), arg1, 0x1036bf68u, in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), (pnx_sp0_src - 0x224u), out_ecx, &pnx_callee_edi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_10287dc8: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1));
    if (eax != 0u)
    {
        ebp = eax;
        goto L_10287dec;
    }
    E_10287dd2: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b89d4u));
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(arg1)); sq_debug_printf(0x103b89d4u, (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx); }
    E_10287ddc: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-524));
    *out_esi = xi_ld32(pnx_sp0 + (-532));
    *out_edi = xi_ld32(pnx_sp0 + (-536));
    *out_ebp = xi_ld32(pnx_sp0 + (-528));
    return 0u;
L_10287dec: ;
    E_10287dec: ;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); xi_st32(pnx_sp0 + (-520), (uint32_t)(xi_ld32(pnx_sp0 + (-520)))); xi_st32(pnx_sp0 + (-516), (uint32_t)(xi_ld32(pnx_sp0 + (-516)))); xi_st32(pnx_sp0 + (-512), (uint32_t)(xi_ld32(pnx_sp0 + (-512)))); xi_st32(pnx_sp0 + (-508), (uint32_t)(xi_ld32(pnx_sp0 + (-508)))); pnx_callee_eax = (*out_eax); t10 = pathPrefix(0u, XI_CAST(unsigned char *, ecx), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x220u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    E_10287df1: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t13 = sq_path_ends_with_slash(arg1, in_df, (*out_eax), (pnx_sp0_src - 0x224u), out_ecx, out_edx); }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
    esi = eax;
    eax = t13;
    E_10287df9: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(eax));
    if (esi == 0u)
    {
        edi = eax;
        loc_21c = eax;
    E_10287e28: ;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7e98u));
        xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-540), (uint32_t)(loc_21c)); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); pnx_callee_eax = (*out_eax); t22 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x103b7e98u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x228u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_10287e37: ;
    }
    else
    {
        edi = eax;
        loc_21c = eax;
    E_10287e03: ;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103b7eccu));
        xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-544), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-540), (uint32_t)(loc_21c)); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); pnx_callee_eax = (*out_eax); t16 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x103b7eccu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x22cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10287e13: ;
        xi_st32(pnx_sp0 + (-556), (uint32_t)(0xb46u));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103b7ea0u));
        xi_st32(pnx_sp0 + (-564), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t19 = sqMemFree(esi, 0x103b7ea0u, 0xb46u, in_df, (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx, out_edx);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_10287e23: ;
    }
    E_10287e3a: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0xb4cu));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    t25 = sqMemFree(edi, 0x103b7ea0u, 0xb4cu, in_df, (pnx_sp0_src - 0x228u), &pnx_callee_eax, out_ecx, out_edx);
    t26 = (*out_ecx);
    eax = t25;
    ecx = t26;
    E_10287e4a: ;
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    t27 = mdlview_printf_to_output(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x1036bf68u, in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), (pnx_sp0_src - 0x230u), out_ecx, &pnx_callee_edi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    E_10287e59: ;
    if (eax != 0u)
    {
        ebx = eax;
        goto L_10287e83;
    }
    ebx = eax;
    E_10287e64: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b89a0u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512)))); sq_debug_printf(0x103b89a0u, (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx); }
    E_10287e73: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-524));
    *out_esi = xi_ld32(pnx_sp0 + (-532));
    *out_edi = xi_ld32(pnx_sp0 + (-536));
    *out_ebp = xi_ld32(pnx_sp0 + (-528));
    return 0u;
L_10287e83: ;
    E_10287e83: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    edi = 0u;
    loc_208 = 0u;
L_10287e89: ;
    E_10287e89: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0xb5cu));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(loc_208 + 0x800u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(edi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); xi_st32(pnx_sp0 + (-520), (uint32_t)(loc_208)); t30 = sqMemRealloc(0u, XI_CAST(unsigned char *, loc_208 + 0x800u), 0xb5cu, loc_208 + 0x800u, 0x103b7ea0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x22cu), edi, loc_208 + 0x800u, 0x103b7ea0u, 0xb5cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
    E_10287ea4: ;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(1u));
    t32 = eax + xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t32));
    *out_eax = t32;
    { xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); pnx_callee_eax = (*out_eax); *out_edx = xi_ld32(pnx_sp0 + (-520)); t33 = (fn_103121bf(t32, 1u, 0x800u, ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x23cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    edi = eax;
    eax = t33;
    E_10287ebb: ;
    t34 = eax + xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t34));
    if (eax == 0x800u)
    {
        edx = t34;
        loc_208 = t34;
        goto L_10287e89;
    }
    edx = t34;
    loc_208 = t34;
    E_10287ecf: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(1u));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); (StChannel_AllocFromPool_shared_step(1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-520)), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), &pnx_callee_eax), pnx_callee_eax); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    ecx = t35;
    edx = t36;
    E_10287edf: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-520)) <= 262144)
    {
        eax = xi_ld32(pnx_sp0 + (-520));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-520));
    E_10287eed: ;
        xi_st32(pnx_sp0 + (-540), (uint32_t)(1u));
        *out_eax = eax;
        *out_ecx = ecx;
        t37 = StChannel_AllocFromPool_set_global_helper(1u);
        t38 = (*out_ecx);
        eax = t37;
        ecx = t38;
    E_10287ef4: ;
    }
    E_10287ef7: ;
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    esi = 0u;
    loc_208 = 0u;
L_10287efb: ;
    E_10287efb: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0xb72u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(loc_208 + 0x800u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = loc_208 + 0x800u;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); xi_st32(pnx_sp0 + (-520), (uint32_t)(loc_208)); t39 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), 0xb72u, loc_208 + 0x800u, 0x103b7ea0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x22cu), esi, loc_208 + 0x800u, 0x103b7ea0u, 0xb72u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
    E_10287f16: ;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(1u));
    t41 = eax + xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t41));
    *out_eax = xi_ld32(pnx_sp0 + (-520));
    *out_ecx = t41;
    t42 = xi_ld32(pnx_sp0 + (-520));
    { xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t43 = (fn_103121bf(t41, 1u, 0x800u, ebx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x23cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t44 = (*out_ecx);
    ecx = t44;
    esi = eax;
    eax = t43;
    E_10287f2d: ;
    t45 = eax + xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t45));
    if (eax == 0x800u)
    {
        loc_208 = t45;
        goto L_10287efb;
    }
    loc_208 = t45;
    E_10287f41: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(1u));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    { pnx_callee_eax = (*out_eax); (StChannel_AllocFromPool_shared_step(1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-520)), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), XI_CAST(uint32_t *, 0u), &pnx_callee_eax), pnx_callee_eax); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
    E_10287f55: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-520)) <= 262144)
    {
        eax = xi_ld32(pnx_sp0 + (-520));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-520));
    E_10287f63: ;
        xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t48 = StChannel_AllocFromPool_set_global_helper(0u);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    E_10287f6a: ;
    }
    E_10287f6d: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(ebp));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); t51 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebp, (*out_edi), edx, (pnx_sp0_src - 0x220u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    E_10287f73: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); t54 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_edi), edx, (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
    E_10287f79: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t57 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x224u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx); }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
    E_10287f7e: ;
    t60 = eax - xi_ld32(pnx_sp0 + (-516));
    XI_GLOBAL(uint32_t, 0x109a274cu) = (uint32_t)(t60);
    *out_eax = t60;
    { pnx_callee_eax = (*out_eax); t61 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x224u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx); }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
    E_10287f8c: ;
    xi_st32(pnx_sp0 + (-548), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t64 = pnx_gcall_at((pnx_sp0_src - 0x21cu), 0x10287fd0u, 0x0u, 0u, 0u, 0u, 3u, edi, esi, xi_ld32(pnx_sp0 + (-544)));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    ecx = t65;
    edx = t66;
    ebx = eax;
    eax = t64;
    E_10287f95: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t67 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0x22cu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx); }
    t68 = (*out_ecx);
    t69 = (*out_edx);
    ecx = t68;
    edx = t69;
    edi = eax;
    eax = t67;
    E_10287f9c: ;
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0xb87u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(esi));
    XI_GLOBAL(uint32_t, 0x109a2784u) = (uint32_t)(eax - ebx);
    sqMemFree(esi, 0x103b7ea0u, 0xb87u, in_df, (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx, out_edx);
    E_10287fb3: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-524));
    *out_esi = xi_ld32(pnx_sp0 + (-532));
    *out_edi = xi_ld32(pnx_sp0 + (-536));
    *out_ebp = xi_ld32(pnx_sp0 + (-528));
    return edi;
}
