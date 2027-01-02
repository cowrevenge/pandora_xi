/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275530 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemCheck_10275530.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"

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
void sqMemCheck(void *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10015510_v146 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10015510_v146 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_10275170_v5 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_esi;
    l_8c.f_0 = in_edi;
    l_90.f_0 = (uintptr_t)(&g_103b2978);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = g_1099d1f8;
    {
        l_8c.f_0 = in_edi;
        sq_debug_printf(-148, (uintptr_t)(&g_103b2978), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2978));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)t1) * XI_BY(96, 192))) >= (uint32_t)(*(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)t1) * XI_BY(96, 192))))
    {
        eax = *(uintptr_t *)(r_1099cef8 + XI_BY(0x58, 0xb0) + ((int32_t)t1) * XI_BY(96, 192));
        ecx = t2;
        edx = t3;
        goto L_102755af;
    }
    edx = t3;
    ebx = 0u;
    esi = *(uintptr_t *)(r_1099cef8 + XI_BY(0x54, 0xa8) + ((int32_t)t1) * XI_BY(96, 192));
    edi = &g_1099cef8.a_0[(int32_t)t1];
L_10275563:;
    l_90.f_0 = esi + 0x10u;
    *out_ecx = esi + 0x10u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqMem_ClassifyBlock(esi + 0x10u, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (t4 == 2u)
    {
        ecx = t5;
        edx = t6;
        goto L_10275579;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 3u)
    {
        goto L_10275599;
    }
L_10275579:;
    l_90.f_0 = 0u;
    l_94.f_0 = (uintptr_t)(&l_80);
    l_98.f_0 = (uint32_t)ecx;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_80);
    t7 = XI_CALL_AT(-140, (uintptr_t)c_102756c0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)ecx), (uintptr_t)edx, 3u, (uintptr_t)((uint32_t)ecx), (uintptr_t)(&l_80), (uintptr_t)0u);
    t8 = (*out_edx);
    l_9c.f_0 = (uintptr_t)(&l_80);
    l_a0.f_0 = (uintptr_t)(&g_10361dc0);
    *out_ecx = (uintptr_t)(&l_80);
    *out_edx = t8;
    {
        l_9c.f_0 = (uintptr_t)(&l_80);
        sq_debug_printf(-164, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
    ebx = ebx + 1u;
L_10275599:;
    l_90.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = (SqMem_GetPayloadEnd(esi, &pnx_callee_eax), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint32_t)t11 < (uint32_t)edi->f_58)
    {
        edx = t13;
        esi = t11;
        goto L_10275563;
    }
    eax = edi->f_58;
    ecx = t12;
    edx = t13;
    if (ebx != 0u)
    {
        goto L_102755bc;
    }
L_102755af:;
    l_90.f_0 = (uintptr_t)(&g_103b295c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_8c.f_0 = in_edi;
        t14 = sq_debug_printf(-148, (uintptr_t)(&g_103b295c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b295c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
L_102755bc:;
    l_90.f_0 = (uintptr_t)(&g_103b2950);
    {
        l_8c.f_0 = l_8c.f_0;
        sq_debug_printf(-148, (uintptr_t)(&g_103b2950), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2950));
    }
    *out_ebx = l_84.f_0;
    *out_esi = l_88.f_0;
    *out_edi = l_8c.f_0;
    return;
}

#undef sq_debug_printf
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemCheck(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) sqMemCheck((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
