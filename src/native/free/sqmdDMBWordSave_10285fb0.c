/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285fb0 */
#define XI_TYPED
#include "sqmdDMBWordSave_10285fb0.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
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
uintptr_t sqmdDMBWordSave(void *self, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_10002760_0 a_4;
    a_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ebx;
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
    uint32_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg_0x4;
    arg_0x4 = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (uint32_t)(SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        edx = t4;
        esi = t1;
    }
    else
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        esi = t1;
        l_10.f_0 = 1u;
        l_14.f_0 = 4u;
        l_18.f_0 = (uintptr_t)(&a_4);
        *out_edx = edx;
        sqIOSwapBytes(-28, (uintptr_t)((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&a_4), 1u, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    l_10.f_0 = arg2;
    l_14.f_0 = 4u;
    l_18.f_0 = 1u;
    l_1c.f_0 = (uintptr_t)(&a_4);
    *out_ecx = (uintptr_t)(&a_4);
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t6 = ((XI_AT(-32) fn_103122d6((uintptr_t)(&a_4), 1u, 4u, arg2, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (g_109a2788 == 0)
    {
        ebx = t6;
        goto L_102860c1;
    }
    ecx = t7;
    edx = t8;
    ebx = t6;
    if (esi != 0xefbeddbau)
    {
        goto L_10286033;
    }
    l_10.f_0 = esi;
    l_14.f_0 = arg2;
    *out_ecx = ecx;
    {
        l_10.f_0 = esi;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t9 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    l_14.f_0 = t9;
    l_18.f_0 = (uintptr_t)(&g_103b8028);
    l_1c.f_0 = g_109a2788;
    {
        l_14.f_0 = t9;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        ((uint32_t)fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b8028), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b8028)));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uint8_t)((ebx != 4u) - 1u);
L_10286033:;
    if (esi != 0xffffffffu)
    {
        goto L_10286068;
    }
    l_10.f_0 = esi;
    l_14.f_0 = arg2;
    *out_ecx = ecx;
    {
        l_10.f_0 = esi;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t11 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_14.f_0 = t11;
    l_18.f_0 = (uintptr_t)(&g_103b7ff0);
    l_1c.f_0 = g_109a2788;
    {
        l_14.f_0 = t11;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        ((uint32_t)fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b7ff0), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b7ff0)));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uint8_t)((ebx != 4u) - 1u);
L_10286068:;
    if (esi != 0xaaaaaaaau)
    {
        goto L_102860a1;
    }
    l_10.f_0 = esi;
    l_14.f_0 = arg2;
    {
        l_10.f_0 = esi;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t14 = ((XI_AT(-24) fn_10313de9(arg2, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    l_14.f_0 = t14;
    l_18.f_0 = (uintptr_t)(&g_103b7fb8);
    l_1c.f_0 = g_109a2788;
    {
        l_14.f_0 = t14;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        ((uint32_t)fn_10314d95(-32, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b7fb8), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b7fb8)));
    }
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uint8_t)((ebx != 4u) - 1u);
L_102860a1:;
    l_10.f_0 = esi;
    l_14.f_0 = esi;
    l_18.f_0 = arg2;
    *out_ecx = ecx;
    {
        l_14.f_0 = esi;
        l_10.f_0 = esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t16 = ((XI_AT(-28) fn_10313de9(arg2, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    l_18.f_0 = t16;
    l_1c.f_0 = (uintptr_t)(&g_103b7f88);
    l_20.f_0 = g_109a2788;
    {
        l_18.f_0 = t16;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        ((uint32_t)fn_10314d95(-36, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b7f88), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b7f88)));
    }
L_102860c1:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    return (uint8_t)((ebx != 4u) - 1u);
}

#undef sqIOSwapBytes
#undef fn_10314d95
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBWordSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) sqmdDMBWordSave((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
