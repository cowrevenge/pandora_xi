/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bec0 */
#define XI_TYPED
#include "sqmdIOLoadFile_1028bec0.h"
#include "fn_10311f70_10311f70.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sqmdIOLoadFile_in_file_sqmdModel_10278450.h"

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
uint32_t sqmdIOLoadFile(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10010020_4 l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t t18;
    uint32_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)(&g_1036bf68);
    l_14.f_0 = arg1;
    *out_edx = in_edx;
    t1 = mdlview_printf_to_output(-24, 0x0u, (uintptr_t)self, arg1, (uintptr_t)(&g_1036bf68), in_af, in_cf, in_df, (*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = (uintptr_t)t2;
        edx = t3;
        esi = t1;
        goto L_1028bf05;
    }
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
    l_10.f_0 = 0x86u;
    l_14.f_0 = (uintptr_t)(&g_103b98f8);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103b98f8);
        t4 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103b9960);
    {
        l_1c.f_0 = arg1;
        sq_debug_printf(-36, (uintptr_t)(&g_103b9960), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9960));
    }
    return 0u;
L_1028bf05:;
    l_10.f_0 = (uintptr_t)(&a_4);
    l_14.f_0 = esi;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t7 = (uint32_t)(XI_AT(-24) sqSQOReadHeader(((void *)ecx), esi, (uintptr_t)(&a_4), (*out_eax), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_1028bf45;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    l_10.f_0 = 0x8au;
    l_14.f_0 = (uintptr_t)(&g_103b98f8);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103b98f8);
        t10 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103b994c);
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_1c.f_0 = arg1;
        sq_debug_printf(-36, (uintptr_t)(&g_103b994c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b994c));
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    l_24.f_0 = esi;
    *out_edi = 0u;
    {
        l_20.f_0 = (uintptr_t)(&g_103b994c);
        l_1c.f_0 = arg1;
        (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t14, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
L_1028bf45:;
    if (arg1 == 0x1c0001u)
    {
        goto L_1028bf84;
    }
    l_10.f_0 = 0x90u;
    l_14.f_0 = (uintptr_t)(&g_103b98f8);
    l_18.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        l_14.f_0 = (uintptr_t)(&g_103b98f8);
        t15 = sq_debug_printf(-28, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t16 = (*out_edx);
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&g_103b9934);
    *out_ecx = arg1;
    *out_edx = t16;
    {
        l_1c.f_0 = arg1;
        sq_debug_printf(-36, (uintptr_t)(&g_103b9934), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b9934));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = 0u;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t18, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return 0u;
L_1028bf84:;
    l_10.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (uint32_t)((XI_AT(-20) sqmdIOLoadFile_in_file_sqmdModel(0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_10.f_0 = esi;
    *out_edi = t19;
    {
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-20) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t21, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return t19;
}

#undef sq_debug_printf
#undef mdlview_printf_to_output
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOLoadFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) sqmdIOLoadFile((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
