/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_copy_se_file_to_cache_10004a80.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"

uint32_t sound_copy_se_file_to_cache(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[640];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 600;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_20c;
    uint32_t loc_210;
    int64_t q14;
    int64_t q23;
    int64_t q5;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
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
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10004a96u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_10004a96;
    case 0x10004a99u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-528)); in_esi = xi_ld32(pnx_sp0 + (-524)); *out_edi = xi_ld32(pnx_sp0 + (-528)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_10004a99;
    case 0x10004aa4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-524)); *out_esi = xi_ld32(pnx_sp0 + (-524)); goto E_10004aa4;
    case 0x10004ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004ac1;
    case 0x10004aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004ace;
    case 0x10004af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004af3;
    case 0x10004b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004b02;
    case 0x10004b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004b0d;
    case 0x10004b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004b32;
    case 0x10004b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10004b41;
    case 0x10004b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b48;
    case 0x10004b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b4d;
    case 0x10004b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b73;
    case 0x10004b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b82;
    case 0x10004b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b89;
    case 0x10004b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b8f;
    case 0x10004b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004b9a;
    case 0x10004ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10004ba0;
    case 0x10004bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_210 = xi_ld32(pnx_sp0 + (-528)); loc_20c = xi_ld32(pnx_sp0 + (-524)); goto E_10004bb8;
    default: break;
    }
E_10004a80:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
        edx = in_edx;
        loc_20c = in_esi;
        loc_210 = in_edi;
        goto L_10004bb8;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
E_10004a96:
    if (eax == 1u) goto L_10004aa4;
    eax = eax - 1u;
E_10004a99:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10004aa4: ;
E_10004aa4:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1034f8c8u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (-572), xi_ld32(pnx_sp0 + (-520)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), 0x1034f8c8u, t1, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
E_10004ac1:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-540)));
    (evb_build_record_dir_path((uint32_t)(uintptr_t)(pnx_sp0 + (-260))), 0u);
    t4 = (*out_edx);
    edx = t4;
E_10004ace:
    q5 = (int64_t)cow_muls(0x10624dd3u, xi_ld32(XI_PTR(unsigned char *, arg1) + (8)));
    t6 = (uint32_t)((int32_t)cow_qhi(q5) >> 6u);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t7));
    t8 = t6 + (t6 >> 0x1fu);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x1034f898u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = t6 >> 0x1fu;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-540)));
    t9 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x1034f898u, t8, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    eax = t9;
    ecx = t10;
E_10004af3:
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-548)));
    t11 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10004b02:
    if (eax != 0u)
    {
        edi = in_edi;
        goto L_10004b9a;
    }
E_10004b0d:
    q14 = (int64_t)cow_muls(0x10624dd3u, xi_ld32(XI_PTR(unsigned char *, arg1) + (8)));
    t15 = (uint32_t)((int32_t)cow_qhi(q14) >> 6u);
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t16));
    t17 = t15 + (t15 >> 0x1fu);
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x1034f864u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = t15 >> 0x1fu;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (548), xi_ld32(pnx_sp0 + (-524)));
    t18 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x1034f864u, t17, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    eax = t18;
    ecx = t19;
E_10004b32:
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-532)));
    t20 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10004b41:
    if (eax != 0u)
    {
        edi = in_edi;
        goto L_10004b9a;
    }
E_10004b48:
    edi = 2u;
L_10004b4d: ;
E_10004b4d:
    q23 = (int64_t)cow_muls(0x10624dd3u, xi_ld32(XI_PTR(unsigned char *, arg1) + (8)));
    t24 = (uint32_t)((int32_t)cow_qhi(q23) >> 6u);
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(t25));
    t26 = t24 + (t24 >> 0x1fu);
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1034f830u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = t24 >> 0x1fu;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-528)));
    t27 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x1034f830u, edi, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
E_10004b73:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-536)));
    t29 = (fn_1031201e((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), 0x1034f2d0u, eax, ecx, edx), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10004b82:
    if (eax != 0u) goto L_10004b9a;
E_10004b89:
    if ((int32_t)(edi + 1u) < 16)
    {
        edi = edi + 1u;
        goto L_10004b4d;
    }
E_10004b8f:
    *out_esi = xi_ld32(pnx_sp0 + (-524));
    *out_edi = xi_ld32(pnx_sp0 + (-528));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10004b9a: ;
E_10004b9a:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(eax));
    *out_edi = edi;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-520)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), eax, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    edx = t32;
E_10004ba0:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-528)));
    t33 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032912cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), 0u);   /* kernel32.dll!CopyFileA */
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    loc_20c = xi_ld32(pnx_sp0 + (-524));
    loc_210 = xi_ld32(pnx_sp0 + (-528));
L_10004bb8: ;
E_10004bb8:
    *out_esi = loc_20c;
    *out_edi = loc_210;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
