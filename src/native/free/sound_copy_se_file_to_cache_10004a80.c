/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004a80 */
#define XI_TYPED
#include "sound_copy_se_file_to_cache_10004a80.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t sound_copy_se_file_to_cache(uint32_t pnx_entry, struct o_10004a80_1 *arg1, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10004d80_v6 *)(uintptr_t)(xi_my + (-520)))
#define l_104 (*(struct o_10004d80_v6 *)(uintptr_t)(xi_my + (-260)))
#else
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6732 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6732 l_214;
    struct o_100013c0_t3 l_210;
    struct o_100013c0_t3 l_20c;
    struct o_10004d80_v6 l_208;
    struct o_10004d80_v6 l_104;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_20c;
    uint32_t loc_210;
    int64_t q14;
    int64_t q23;
    int64_t q5;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t4;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_20c.f_0;
            *out_esi = l_20c.f_0;
            goto E_10004a96;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_210.f_0;
            in_esi = l_20c.f_0;
            *out_edi = l_210.f_0;
            *out_esi = l_20c.f_0;
            goto E_10004a99;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_20c.f_0;
            *out_esi = l_20c.f_0;
            goto E_10004aa4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004ac1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004ace;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004af3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004b02;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004b0d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004b32;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10004b41;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b48;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b4d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b73;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b82;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b89;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b8f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004b9a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10004ba0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_210 = l_210.f_0;
            loc_20c = l_20c.f_0;
            goto E_10004bb8;
        default:
            break;
    }
    l_20c.f_0 = in_esi;
    l_210.f_0 = in_edi;
    if (g_10455afc == 0)
    {
        eax = g_10455afc;
        edx = (uint32_t)in_edx;
        loc_20c = in_esi;
        loc_210 = in_edi;
        goto L_10004bb8;
    }
    eax = g_10455afc;
E_10004a96:;
    if (eax == 1u)
    {
        goto L_10004aa4;
    }
    eax = (uint32_t)eax - 1u;
E_10004a99:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10004aa4:;
E_10004aa4:;
    t1 = arg1->f_8;
    l_214.f_0 = t1;
    l_218.f_0 = (uintptr_t)(&g_1034f8c8);
    l_21c.f_0 = (uintptr_t)(&l_104);
    *out_eax = t1;
    *out_ecx = (uintptr_t)(&l_104);
    {
        l_214.f_0 = t1;
        l_210.f_0 = in_edi;
        l_20c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = ((uint32_t)fn_10312031(-544, 0x0u, (*out_ecx), (uintptr_t)(&l_104), (uintptr_t)(&g_1034f8c8), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_104), (uintptr_t)(&g_1034f8c8)));
    }
    t3 = (*out_ecx);
    eax = t2;
    ecx = t3;
E_10004ac1:;
    l_220.f_0 = (uintptr_t)(&l_104);
    (XI_AT(-548) evb_build_record_dir_path((uintptr_t)(&l_104), ecx));
    t4 = (*out_edx);
    edx = t4;
E_10004ace:;
    q5 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), arg1->f_8);
    t6 = (uint32_t)(((int32_t)cow_qhi(q5)) >> 6u);
    t7 = arg1->f_8;
    l_224.f_0 = t7;
    t8 = t6 + (t6 >> 0x1fu);
    l_228.f_0 = t8;
    l_22c.f_0 = (uintptr_t)(&g_1034f898);
    l_230.f_0 = (uintptr_t)(&l_208);
    *out_eax = t6 >> 0x1fu;
    *out_ecx = (uintptr_t)(&l_208);
    {
        l_228.f_0 = t8;
        l_224.f_0 = t7;
        l_220.f_0 = (uintptr_t)(&l_104);
        pnx_callee_eax = (uint32_t)(*out_eax);
        t9 = ((uint32_t)fn_10312031(-564, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_1034f898), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_1034f898)));
    }
    t10 = (uint32_t)(*out_ecx);
    eax = t9;
    ecx = t10;
E_10004af3:;
    l_234.f_0 = (uintptr_t)(&g_1034f2d0);
    l_238.f_0 = (uintptr_t)(&l_208);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_208);
    {
        l_230.f_0 = (uintptr_t)(&l_208);
        l_22c.f_0 = (uintptr_t)(&g_1034f898);
        l_228.f_0 = l_228.f_0;
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-572) fn_1031201e((uintptr_t)(&l_208), (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_10004b02:;
    if (eax != 0)
    {
        edi = in_edi;
        goto L_10004b9a;
    }
E_10004b0d:;
    q14 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), arg1->f_8);
    t15 = (uint32_t)(((int32_t)cow_qhi(q14)) >> 6u);
    t16 = arg1->f_8;
    l_214.f_0 = t16;
    t17 = t15 + (t15 >> 0x1fu);
    l_218.f_0 = t17;
    l_21c.f_0 = (uintptr_t)(&g_1034f864);
    l_220.f_0 = (uintptr_t)(&l_208);
    *out_eax = t15 >> 0x1fu;
    *out_ecx = (uintptr_t)(&l_208);
    {
        l_218.f_0 = t17;
        l_214.f_0 = t16;
        l_210.f_0 = l_210.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t18 = ((uint32_t)fn_10312031(-548, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_1034f864), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_1034f864)));
    }
    t19 = (uint32_t)(*out_ecx);
    eax = t18;
    ecx = t19;
E_10004b32:;
    l_224.f_0 = (uintptr_t)(&g_1034f2d0);
    l_228.f_0 = (uintptr_t)(&l_208);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_208);
    {
        l_220.f_0 = (uintptr_t)(&l_208);
        l_21c.f_0 = (uintptr_t)(&g_1034f864);
        l_218.f_0 = l_218.f_0;
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-556) fn_1031201e((uintptr_t)(&l_208), (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10004b41:;
    if (eax != 0)
    {
        edi = in_edi;
        goto L_10004b9a;
    }
E_10004b48:;
    edi = 2u;
L_10004b4d:;
E_10004b4d:;
    q23 = (int64_t)cow_muls((uint32_t)(uintptr_t)(&g_10624dd3), arg1->f_8);
    t24 = (uint32_t)(((int32_t)cow_qhi(q23)) >> 6u);
    t25 = arg1->f_8;
    l_214.f_0 = t25;
    t26 = t24 + (t24 >> 0x1fu);
    l_218.f_0 = t26;
    l_21c.f_0 = edi;
    l_220.f_0 = (uintptr_t)(&g_1034f830);
    l_224.f_0 = (uintptr_t)(&l_208);
    *out_eax = t24 >> 0x1fu;
    *out_ecx = (uintptr_t)(&l_208);
    {
        l_21c.f_0 = edi;
        l_218.f_0 = t26;
        l_214.f_0 = t25;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = ((uint32_t)fn_10312031(-552, 0x0u, (*out_ecx), (uintptr_t)(&l_208), (uintptr_t)(&g_1034f830), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_208), (uintptr_t)(&g_1034f830)));
    }
    t28 = (uint32_t)(*out_ecx);
    eax = t27;
    ecx = t28;
E_10004b73:;
    l_228.f_0 = (uintptr_t)(&g_1034f2d0);
    l_22c.f_0 = (uintptr_t)(&l_208);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_208);
    {
        l_224.f_0 = (uintptr_t)(&l_208);
        l_220.f_0 = (uintptr_t)(&g_1034f830);
        l_21c.f_0 = l_21c.f_0;
        pnx_callee_eax = (*out_eax);
        t29 = ((XI_AT(-560) fn_1031201e((uintptr_t)(&l_208), (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10004b82:;
    if (eax != 0)
    {
        goto L_10004b9a;
    }
E_10004b89:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < 16)
    {
        edi = ((uint32_t)edi) + 1u;
        goto L_10004b4d;
    }
E_10004b8f:;
    *out_esi = l_20c.f_0;
    *out_edi = l_210.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10004b9a:;
E_10004b9a:;
    l_214.f_0 = eax;
    *out_edi = (uint32_t)edi;
    {
        l_210.f_0 = l_210.f_0;
        l_20c.f_0 = l_20c.f_0;
        (XI_AT(-536) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t32 = (uint32_t)(*out_edx);
    edx = t32;
E_10004ba0:;
    l_214.f_0 = 0u;
    l_218.f_0 = (uintptr_t)(&l_104);
    l_21c.f_0 = (uintptr_t)(&l_208);
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = edx;
    t33 = XI_CALL_AT(-528, (uintptr_t)g_1032912c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_208), (uintptr_t)(&l_104), (uintptr_t)0u);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    loc_20c = l_20c.f_0;
    loc_210 = l_210.f_0;
L_10004bb8:;
E_10004bb8:;
    *out_esi = loc_20c;
    *out_edi = loc_210;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
#undef l_104
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_copy_se_file_to_cache(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) sound_copy_se_file_to_cache(((a0) == 0x10004a96u ? 1u : (a0) == 0x10004a99u ? 2u : (a0) == 0x10004aa4u ? 3u : (a0) == 0x10004ac1u ? 4u : (a0) == 0x10004aceu ? 5u : (a0) == 0x10004af3u ? 6u : (a0) == 0x10004b02u ? 7u : (a0) == 0x10004b0du ? 8u : (a0) == 0x10004b32u ? 9u : (a0) == 0x10004b41u ? 10u : (a0) == 0x10004b48u ? 11u : (a0) == 0x10004b4du ? 12u : (a0) == 0x10004b73u ? 13u : (a0) == 0x10004b82u ? 14u : (a0) == 0x10004b89u ? 15u : (a0) == 0x10004b8fu ? 16u : (a0) == 0x10004b9au ? 17u : (a0) == 0x10004ba0u ? 18u : (a0) == 0x10004bb8u ? 19u : 0u), (struct o_10004a80_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
