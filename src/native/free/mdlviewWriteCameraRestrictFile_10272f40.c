/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272f40 */
#define XI_TYPED
#include "mdlviewWriteCameraRestrictFile_10272f40.h"
#include "StAvatar_StoreEntry_10271d20.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uintptr_t mdlviewWriteCameraRestrictFile(void *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(double *)(uintptr_t)(xi_my + (-216)))
#define l_d0 (*(double *)(uintptr_t)(xi_my + (-208)))
#define l_c8 (*(double *)(uintptr_t)(xi_my + (-200)))
#define l_c0 (*(double *)(uintptr_t)(xi_my + (-192)))
#define l_b8 (*(double *)(uintptr_t)(xi_my + (-184)))
#define l_b0 (*(double *)(uintptr_t)(xi_my + (-176)))
#define l_a8 (*(double *)(uintptr_t)(xi_my + (-168)))
#define l_a0 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-160)))
#define l_98 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-152)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-136)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    double l_d8;
    double l_d0;
    double l_c8;
    double l_c0;
    double l_b8;
    double l_b0;
    double l_a8;
    struct o_n23005 l_a0;
    struct o_n23005 l_98;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct x_YmMcb l_88;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m8c;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    l_4.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    *out_eax = (StAvatar_StoreEntry(), 0u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *(&l_98.f_4) = (uintptr_t)(&g_103b24d8);
    l_98.f_0 = (uintptr_t)(&l_88);
    *out_edx = t2;
    t3 = ((uint32_t)fn_10312031(-168, 0x0u, (*out_ecx), (uintptr_t)(&l_88), (uintptr_t)(&g_103b24d8), in_ebp, edx, esi, esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_88), (uintptr_t)(&g_103b24d8)));
    t4 = (uint32_t)(*out_edx);
    *(&l_a0.f_4) = (uintptr_t)(&g_10361d24);
    l_a0.f_0 = (uintptr_t)(&l_88);
    *out_edx = t4;
    t5 = ((XI_AT(-144) mdlview_printf_to_output(0u, (uintptr_t)(&l_88), (uintptr_t)(&l_88), (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, (struct x_menu_conf1 *)eax, edi, in_of, in_pf, in_sf, in_zf, edi, out_ecx, &pnx_callee_edi)), 0u);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        esi = t5;
        goto L_10272f92;
    }
    eax = t5;
    ecx = t6;
    *(&l_98.f_4) = (uintptr_t)(&l_88);
    l_98.f_0 = (uintptr_t)(&g_103b21d8);
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)(&l_88);
    t8 = sq_debug_printf(-164, (uintptr_t)(&g_103b21d8), out_eax, out_ecx, out_edx, (uintptr_t)(&g_103b21d8));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_10272f92:;
    edi = 0u;
L_10272f94:;
    d10 = (double)((struct o_103b1c30 *)&g_103b1c10.a_0[0].p_20)->a_0[(int32_t)((uint32_t)edi)].f_0;
    *(double *)((unsigned char *)&l_98) = (double)d10;
    d11 = (double)((struct o_103b1c2c *)&g_103b1c10.a_0[0].p_1c)->a_0[(int32_t)((uint32_t)edi)].f_0;
    *(double *)((unsigned char *)&l_a0) = (double)d11;
    d12 = (double)((struct o_103b1c28 *)&g_103b1c10.a_0[0].p_18)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_a8 = (double)d12;
    d13 = (double)((struct o_103b1c24 *)&g_103b1c10.a_0[0].p_14)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_b0 = (double)d13;
    d14 = (double)((struct o_103b1c20 *)&g_103b1c10.a_0[0].p_10)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_b8 = (double)d14;
    d15 = (double)((struct o_103b1c1c *)&g_103b1c10.a_0[0].p_c)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_c0 = (double)d15;
    d16 = (double)((struct o_103b1c18 *)&g_103b1c10.a_0[0].p_8)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_c8 = (double)d16;
    d17 = (double)((struct o_103b1c14 *)&g_103b1c10.a_0[0].p_4)->a_0[(int32_t)((uint32_t)edi)].f_0;
    l_d0 = (double)d17;
    d18 = (double)g_103b1c10.a_0[(int32_t)((uint32_t)edi)].f_0;
    l_d8 = (double)d18;
    l_dc.f_0 = (uintptr_t)(&g_103b2490);
    l_e0.f_0 = esi;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-168, (*out_ecx), esi, (uintptr_t)(&g_103b2490), 0u, edi, edx, esi, out_eax, out_ecx, out_edx, esi, (uintptr_t)(&g_103b2490));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if ((uint32_t)edi > 0xcu)
    {
        ecx = t19;
        edx = t20;
        goto L_10273072;
    }
    ecx = t19;
    edx = t20;
    switch ((uint32_t)edi)
    {
        case 0:
            goto L_10273010;
        case 1:
            goto L_10273017;
        case 2:
            goto L_1027301e;
        case 3:
            goto L_10273025;
        case 4:
            goto L_1027302c;
        case 5:
            goto L_10273033;
        case 6:
            goto L_1027303a;
        case 7:
            goto L_10273041;
        case 8:
            goto L_10273048;
        case 9:
            goto L_1027304f;
        case 10:
            goto L_10273056;
        case 11:
            goto L_1027305d;
        case 12:
            goto L_10273064;
        default:
            XI_TRAP(0x273009u, "switch");
    }
    return 0;
L_10273010:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2480);
    al_m8c = (uintptr_t)(&g_103b2480);
L_10273069:;
    l_98.f_0 = esi;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-228, (*out_ecx), esi, al_m8c, 0u, edi, edx, esi, out_eax, out_ecx, out_edx, esi, al_m8c);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    ecx = t22;
    edx = t23;
L_10273072:;
    if (((int32_t)((uint32_t)edi + 1u)) < 13)
    {
        edi = (uint32_t)edi + 1u;
        goto L_10272f94;
    }
    edi = (uint32_t)edi + 1u;
    *(&l_98.f_4) = esi;
    *out_edi = edi;
    *out_edx = edx;
    t24 = (XI_AT(-148) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
    t25 = (uint32_t)(*out_edx);
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = t25;
    return t24;
L_10273017:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2470);
    al_m8c = (uintptr_t)(&g_103b2470);
    goto L_10273069;
L_1027301e:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2460);
    al_m8c = (uintptr_t)(&g_103b2460);
    goto L_10273069;
L_10273025:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2450);
    al_m8c = (uintptr_t)(&g_103b2450);
    goto L_10273069;
L_1027302c:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2440);
    al_m8c = (uintptr_t)(&g_103b2440);
    goto L_10273069;
L_10273033:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2430);
    al_m8c = (uintptr_t)(&g_103b2430);
    goto L_10273069;
L_1027303a:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2420);
    al_m8c = (uintptr_t)(&g_103b2420);
    goto L_10273069;
L_10273041:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2410);
    al_m8c = (uintptr_t)(&g_103b2410);
    goto L_10273069;
L_10273048:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b2400);
    al_m8c = (uintptr_t)(&g_103b2400);
    goto L_10273069;
L_1027304f:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b23f0);
    al_m8c = (uintptr_t)(&g_103b23f0);
    goto L_10273069;
L_10273056:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b23e0);
    al_m8c = (uintptr_t)(&g_103b23e0);
    goto L_10273069;
L_1027305d:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b23d0);
    al_m8c = (uintptr_t)(&g_103b23d0);
    goto L_10273069;
L_10273064:;
    *(&l_98.f_4) = (uintptr_t)(&g_103b23c0);
    al_m8c = (uintptr_t)(&g_103b23c0);
    goto L_10273069;
}

#undef sq_debug_printf
#undef fn_10312031
#undef fn_10314d95
#undef l_4
#undef l_8
#undef l_88
#undef l_8c
#undef l_90
#undef l_98
#undef l_a0
#undef l_a8
#undef l_b0
#undef l_b8
#undef l_c0
#undef l_c8
#undef l_d0
#undef l_d8
#undef l_dc
#undef l_e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlviewWriteCameraRestrictFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) mdlviewWriteCameraRestrictFile((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
