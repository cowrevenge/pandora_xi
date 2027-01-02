/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10287270 */
#define XI_TYPED
#include "sqmdDMBFloatSave_10287270.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313de9_10313de9.h"
#include "sqIOSwapBytes_10292150.h"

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
uint32_t sqmdDMBFloatSave(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, float arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n23323 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n23323 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1028a110_v5 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d8;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_4.f_0 = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(SqScriptRead_ReturnZero(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        l_14.f_0 = 1u;
        ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0 = 4u;
        l_1c.f_0 = (uintptr_t)(&l_4);
        *out_edx = edx;
        (XI_AT(-32) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&l_4), 1u, &pnx_callee_eax, out_ecx, out_edx));
        t4 = (*out_edx);
        edx = t4;
    }
    l_14.f_0 = arg2;
    ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0 = 4u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&l_4);
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = ((XI_AT(-36) fn_103122d6((uintptr_t)(&l_4), 1u, 4u, arg2, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (g_109a2788 == 0)
    {
        edi = t5;
    }
    else
    {
        ecx = t6;
        edx = t7;
        edi = t5;
        l_14.f_0 = arg1;
        l_4.f_0 = arg1;
        d8 = (double)xi_as_f32((uint32_t)arg1);
        *(double *)((unsigned char *)&l_1c) = (double)d8;
        l_20.f_0 = arg2;
        *out_ecx = ecx;
        {
            l_1c.f_0 = (uint32_t)cow_dlo(d8);
            ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0 = (uint32_t)cow_dhi(d8);
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t9 = ((XI_AT(-36) fn_10313de9(arg2, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t10 = (*out_ecx);
        l_20.f_0 = t9;
        l_24.f_0 = (uintptr_t)(&g_103b86c8);
        l_28.f_0 = g_109a2788;
        *out_ebx = arg1;
        {
            l_20.f_0 = t9;
            l_1c.f_0 = l_1c.f_0;
            ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_1c.p_4)->f_0;
            ((uint32_t)fn_10314d95(-44, (*out_ecx), g_109a2788, (uintptr_t)(&g_103b86c8), (*out_ebx), (*out_edi), g_109a2788, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, g_109a2788, (uintptr_t)(&g_103b86c8)));
        }
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return (uint8_t)((edi != 4u) - 1u);
}

#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBFloatSave(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) sqmdDMBFloatSave((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
