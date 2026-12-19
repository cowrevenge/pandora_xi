/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10287ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBModelPackFileAdd_10287ae0.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312031_10312031.h"
#include "fn_103121bf_103121bf.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "fn_10314d95_10314d95.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqMemFree_10276110.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdDMBModelPackFileAdd(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[696];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 656;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-580), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(in_ebp));
    if ((XI_GLOBAL(uint32_t, 0x109a2788u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-588), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-592), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-628), xi_ld32(pnx_sp0 + (-580)));
        t1 = (fn_10313de9(arg5, ebx, edi, esi, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-592), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-596), (uint32_t)(0x103b8944u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-600), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2788u))));
        *out_ecx = (XI_GLOBAL(uint32_t, 0x109a2788u));
        t3 = (XI_GLOBAL(uint32_t, 0x109a2788u));
        fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x103b8944u, in_eax, ebx, (*out_ecx), edi, t2, esi, t2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (580), xi_ld32(pnx_sp0 + (-584)));
    SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-600), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-596)));
    t7 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), arg1, arg2, 0u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-608)));
    t9 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x1036bf68u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t10 = (*out_ecx);
    if (t9 != 0u)
    {
        ecx = t10;
        ebx = t9;
        goto L_10287b5f;
    }
    eax = t9;
    *out_ebx = xi_ld32(pnx_sp0 + (-580));
    *out_ebp = xi_ld32(pnx_sp0 + (-584));
    return eax & 0xffffff00u;
L_10287b5f: ;
    xi_st32(pnx_sp0 + (-588), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_edi));
    esi = 0u;
    edi = 0u;
L_10287b65: ;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x6a4u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(esi + 0x800u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(edi));
    *out_edx = esi + 0x800u;
    xi_st32(pnx_sp0 + (608), xi_ld32(pnx_sp0 + (-572)));
    t11 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), edi, esi + 0x800u, 0x103b7ea0u, 0x6a4u, eax, in_ebp, ebx, ecx, edi, edx, esi, eax, in_ebp, ebx, edi, edx, esi, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(esi + t11));
    *out_ecx = t12;
    xi_st32(pnx_sp0 + (572), xi_ld32(pnx_sp0 + (-600)));
    t14 = (fn_103121bf(esi + t11, 1u, 0x800u, ebx, in_eax, ebx, (*out_ecx), edi, t13, esi, &pnx_callee_eax), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0x800u)
    {
        ecx = t15;
        esi = esi + t14;
        edi = t11;
        goto L_10287b65;
    }
    ecx = t15;
    edx = t16;
    esi = esi + t14;
    edi = t11;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(ebx));
    *out_edi = edi;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (600), xi_ld32(pnx_sp0 + (-584)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, in_eax, (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-600), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-588)));
    pnx_gcall(0x10285f20u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(t18), 3u, (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-596))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-592))));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(0x103b893cu));
    xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(esi));
    *out_ebx = arg5;
    *out_ecx = arg3;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568));
    xi_st32(pnx_sp0 + (588), xi_ld32(pnx_sp0 + (-592)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568))), 0x103b893cu, arg2, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-516), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x3f800000u));
    if (arg4 == 0u)
    {
        ecx = t19;
        edx = t20;
        xi_st32(pnx_sp0 + (-560), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
        eax = arg4;
    }
    else
    {
        t21 = xi_ld32(XI_PTR(unsigned char *, arg4) + (92));
        xi_st32(pnx_sp0 + (-560), (uint32_t)(t21));
        t22 = xi_ld32(XI_PTR(unsigned char *, arg4) + (96));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(t22));
        t23 = xi_ld32(XI_PTR(unsigned char *, arg4) + (100));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, arg4) + (104));
        xi_st32(pnx_sp0 + (-544), (uint32_t)(t24));
        t25 = xi_ld32(XI_PTR(unsigned char *, arg4) + (108));
        xi_st32(pnx_sp0 + (-540), (uint32_t)(t25));
        t26 = xi_ld32(XI_PTR(unsigned char *, arg4) + (112));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, arg4) + (116));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, arg4) + (120));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, arg4) + (124));
        xi_st32(pnx_sp0 + (-524), (uint32_t)(t29));
        t30 = xi_ld32(XI_PTR(unsigned char *, arg4) + (128));
        xi_st32(pnx_sp0 + (-520), (uint32_t)(t30));
        t31 = (arg3 & 0xffffff00u) | (uint8_t)(arg3 | 1u);
        xi_st32(pnx_sp0 + (-576), (uint32_t)(t31));
        eax = t31;
        ecx = t29;
        edx = t30;
    }
    xi_st32(pnx_sp0 + (-596), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0x103b8920u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-596)));
    sq_debug_printf(0x103b8920u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    *out_ebx = arg5;
    *out_ecx = t32;
    *out_edx = t33;
    xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-604)));
    pnx_gcall(0x10287d00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-576))), (uint32_t)(uintptr_t)(arg5));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((int32_t)esi <= 0)
    {
        ecx = t34;
        edx = t35;
        goto L_10287cdd;
    }
    ebx = 0u;
L_10287cb0: ;
    if ((int32_t)(esi - ebx) < 2048)
    {
        eax = esi - ebx;
    }
    else
    {
        eax = 0x800u;
    }
    xi_st32(pnx_sp0 + (-596), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(ebx + edi));
    *out_ecx = arg5;
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-584)));
    t36 = (fn_103122d6(ebx + edi, 1u, eax, arg5, ebx, edi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((int32_t)(ebx + t36) < (int32_t)esi)
    {
        ebx = ebx + t36;
        goto L_10287cb0;
    }
    ecx = t37;
    edx = t38;
L_10287cdd: ;
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x6e8u));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(0x103b7ea0u));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (584), xi_ld32(pnx_sp0 + (-592)));
    t39 = sqMemFree(edi, 0x103b7ea0u, 0x6e8u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-580));
    *out_esi = xi_ld32(pnx_sp0 + (-588));
    *out_edi = xi_ld32(pnx_sp0 + (-592));
    *out_ebp = xi_ld32(pnx_sp0 + (-584));
    return (t39 & 0xffffff00u) | (uint8_t)(t39 | 0xffu);
    return eax;
}
