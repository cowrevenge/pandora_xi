/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2580 */
#define XI_TYPED
#include "sqinIOLoadInfluenceFile_102b2580.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "fn_10311f70_10311f70.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sqinIOReadInfluenceObject_102b2670.h"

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
/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16) ((uintptr_t)(uint32_t)(mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
uintptr_t sqinIOLoadInfluenceFile(void *self, struct o_102b2580_1 *arg1, void *arg2, uintptr_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define a_c (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001e70_v187 a_c;
    a_c.f_0_4 = (uint32_t)arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&g_1036bf68);
    l_10.f_0 = arg3;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-20, 0x0u, (uintptr_t)self, arg3, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = t1;
        goto L_102b25bf;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    l_c.f_0 = 0x3f3u;
    l_10.f_0 = (uintptr_t)(&g_103bf904);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bf904);
        t4 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_18.f_0 = arg3;
    l_1c.f_0 = (uintptr_t)(&g_103b9960);
    *out_edx = t6;
    {
        l_18.f_0 = arg3;
        t7 = sq_debug_printf(-32, (uintptr_t)(&g_103b9960), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9960));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_102b25bf:;
    l_c.f_0 = (uintptr_t)(&a_c);
    l_10.f_0 = esi;
    *out_edx = (uint32_t)edx;
    t9 = (uint32_t)(XI_AT(-20) sqSQOReadHeader(((void *)ecx), esi, (uintptr_t)(&a_c), (*out_eax), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102b25fc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    l_c.f_0 = 0x3f7u;
    l_10.f_0 = (uintptr_t)(&g_103bf904);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bf904);
        t12 = sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_18.f_0 = arg3;
    l_1c.f_0 = (uintptr_t)(&g_103b994c);
    *out_ecx = t13;
    *out_edx = t14;
    {
        l_18.f_0 = arg3;
        sq_debug_printf(-32, (uintptr_t)(&g_103b994c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b994c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_20.f_0 = esi;
    *out_edi = arg3;
    {
        l_1c.f_0 = (uintptr_t)(&g_103b994c);
        l_18.f_0 = arg3;
        t17 = (XI_AT(-36) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t16, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t18 = (uint32_t)(*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t18;
    return t17;
L_102b25fc:;
    if (arg3 != 0x150002u)
    {
        goto L_102b2632;
    }
    l_c.f_0 = esi;
    l_10.f_0 = (uintptr_t)arg2;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = edx;
    t19 = (XI_AT(-20) sqinIOReadInfluenceObject(0u, ((void *)(*out_ecx)), (uintptr_t)arg2, esi, (uint32_t)in_af, in_cf, in_df, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_edx), (uint32_t)(*out_esi), in_of, in_pf, in_sf, (uint32_t)in_zf, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0)
    {
        ecx = t20;
        edx = t21;
        goto L_102b2658;
    }
    eax = t19;
    ecx = t20;
    l_c.f_0 = eax;
    l_10.f_0 = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)arg1;
    {
        pnx_callee_eax = eax;
        ((XI_AT(-20) SqinSkinAppend_Append((struct o_1029a3a0_0 *)arg1, eax, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_c.f_0 = esi;
    *out_edi = arg3;
    {
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        t24 = (XI_AT(-16) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t23, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t25 = (uint32_t)(*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t25;
    return t24;
L_102b2632:;
    l_c.f_0 = 0x400u;
    l_10.f_0 = (uintptr_t)(&g_103bf904);
    l_14.f_0 = (uintptr_t)(&g_103b379c);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = (uintptr_t)(&g_103bf904);
        sq_debug_printf(-24, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    l_18.f_0 = arg3;
    l_1c.f_0 = (uintptr_t)(&g_103bfc1c);
    *out_ecx = t26;
    *out_edx = t27;
    {
        l_18.f_0 = arg3;
        sq_debug_printf(-32, (uintptr_t)(&g_103bfc1c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bfc1c));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ecx = t28;
    edx = t29;
L_102b2658:;
    l_c.f_0 = esi;
    *out_edi = arg3;
    {
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        t30 = (XI_AT(-16) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t31 = (uint32_t)(*out_edx);
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    *out_edx = t31;
    return t30;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef a_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqinIOLoadInfluenceFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a16) sqinIOLoadInfluenceFile((void *)(uintptr_t)(a0), (struct o_102b2580_1 *)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
