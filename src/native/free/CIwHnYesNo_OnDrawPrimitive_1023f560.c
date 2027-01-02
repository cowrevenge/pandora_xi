/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f560 */
#define XI_TYPED
#include "CIwHnYesNo_OnDrawPrimitive_1023f560.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TextDraw_1023f4d0.h"
#include "fn_1023f450_1023f450.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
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
uint32_t CIwHnYesNo_OnDrawPrimitive(struct o_1023f560_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_734 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1844)))
#define l_730 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1840)))
#define l_72c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1836)))
#define l_728 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1832)))
#define l_724 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1828)))
#define l_720 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1824)))
#define l_71c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1820)))
#define l_718 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1816)))
#define l_714 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1812)))
#define l_710 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1808)))
#define l_70c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1804)))
#define l_708 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-1800)))
#define l_704 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-1796)))
#define l_700 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-1792)))
#define l_6f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1780)))
#define l_6f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1776)))
#define l_6ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1772)))
#define l_6e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1768)))
#define l_6e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1764)))
#define l_6e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1760)))
#define l_6dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1756)))
#define l_600 (*(struct o_1008edc0_3 *)(uintptr_t)(xi_my + (-1536)))
#define l_500 (*(struct o_1008edc0_3 *)(uintptr_t)(xi_my + (-1280)))
#define l_400 (*(uint8_t *)(uintptr_t)(xi_my + (-1024)))
#define l_3ff (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-1023)))
#else
    struct o_10005a40_v6732 l_734;
    struct o_10005a40_v6732 l_730;
    struct o_10005a40_v6732 l_72c;
    struct o_10005a40_v6732 l_728;
    struct o_10005a40_v6732 l_724;
    struct o_10005a40_v6732 l_720;
    struct o_10005a40_v6732 l_71c;
    struct o_10005a40_v6732 l_718;
    struct o_10005a40_v6732 l_714;
    struct o_100013c0_t3 l_710;
    struct o_100013c0_t3 l_70c;
    struct o_10008020_v122 l_708;
    struct o_10008020_v122 l_704;
    struct o_1006bb60_0 l_700;
    struct o_100013c0_t3 l_6f4;
    struct o_100013c0_t3 l_6f0;
    struct o_100013c0_t3 l_6ec;
    struct o_100013c0_t3 l_6e8;
    struct o_100013c0_t3 l_6e4;
    struct o_100013c0_t3 l_6e0;
    struct o_100013c0_t3 l_6dc;
    struct o_1008edc0_3 l_600;
    struct o_1008edc0_3 l_500;
    uint8_t l_400;
    struct o_10001520_v178 l_3ff;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1012bf60_v5 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_70c.f_0 = in_esi;
    l_710.f_0 = in_edi;
    l_400 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(&l_3ff);
    eax = 0u;
    ecx = 0xffu;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    l_714.f_0 = 7u;
    l_718.f_0 = (uintptr_t)(&self->p_1c);
    l_71c.f_0 = (uintptr_t)(&l_600);
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    *out_edx = (uintptr_t)(&l_600);
    fn_1023f450((uintptr_t)(&self->p_1c), (uintptr_t)(&l_600), (uintptr_t)(&self->p_1c), in_df);
    t1 = (*out_edx);
    l_720.f_0 = 7u;
    l_724.f_0 = (uintptr_t)(&self->p_34);
    l_728.f_0 = (uintptr_t)(&l_700);
    fn_1023f450((uintptr_t)(&l_700), (uintptr_t)(&l_700), (uintptr_t)(&self->p_34), in_df);
    t2 = ((void *)(*out_ecx));
    l_72c.f_0 = 7u;
    l_730.f_0 = (uintptr_t)(&self->p_44);
    l_734.f_0 = (uintptr_t)(&l_500);
    *out_edx = (uintptr_t)(&self->p_44);
    fn_1023f450((uintptr_t)t2, (uintptr_t)(&l_500), (uintptr_t)(&self->p_44), in_df);
    t3 = (*out_edx);
    if (self->f_14 > 4u)
    {
        goto L_1023f69b;
    }
    eax = self->f_14;
    edx = t3;
    switch (eax)
    {
        case 0:
            goto L_1023f5d5;
        case 1:
            goto L_1023f604;
        case 2:
            goto L_1023f628;
        case 3:
            goto L_1023f652;
        case 4:
            goto L_1023f686;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1023f5d5:;
    l_714.f_0 = (uintptr_t)(&l_700);
    l_718.f_0 = (uintptr_t)(&l_600);
    l_71c.f_0 = 0x47u;
    l_720.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_700);
    *out_edx = (uintptr_t)(&l_600);
    t10 = StringPageDestroyAll((void *)((struct o_1006bb60_0 *)(*out_ecx)), 0x47u, (*out_edx), 8u, 0x47u, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    l_71c.f_0 = t10;
    l_720.f_0 = (uintptr_t)(&l_400);
    {
        l_718.f_0 = (uintptr_t)(&l_600);
        l_714.f_0 = (uintptr_t)(&l_700);
        l_710.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)fn_10312031(-1828, 0x0u, (*out_ecx), (uintptr_t)(&l_400), t10, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), t10));
    }
L_1023f69b:;
    l_714.f_0 = (uintptr_t)(&l_708);
    t13 = self->f_8;
    l_708.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_708.f_0_4 + 2)) = (uint16_t)0u;
    l_704.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_704.f_0_4 + 2)) = (uint16_t)0u;
    *out_edx = (uintptr_t)(&l_708);
    (XI_AT(-1816) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t13, reg_edi, reg_esi, (uintptr_t)(&l_708), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t14 = (*out_edx);
    l_708.f_0_2 = (uint16_t)((uint16_t)(l_708.f_0_2 + 0x30u));
    *((uint16_t *)((unsigned char *)&l_708.f_0_4 + 2)) = (uint16_t)((uint16_t)((*((uint16_t *)((unsigned char *)&l_708.f_0_4 + 2))) + 4u));
    l_714.f_0 = (uintptr_t)(&l_708);
    l_718.f_0 = (uintptr_t)(&l_400);
    *out_eax = (uintptr_t)(&l_708);
    *out_edx = t14;
    {
        l_710.f_0 = in_edi;
        l_70c.f_0 = in_esi;
        l_708.f_0_4 = l_708.f_0_4;
        l_704.f_0_4 = l_704.f_0_4;
        l_700.f_0 = l_700.f_0;
        ((struct o_100013c0_t3 *)&l_700.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_700.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_700.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_700.p_8)->f_0;
        l_6f4.f_0 = l_6f4.f_0;
        l_6f0.f_0 = l_6f0.f_0;
        l_6ec.f_0 = l_6ec.f_0;
        l_6e8.f_0 = l_6e8.f_0;
        l_6e4.f_0 = l_6e4.f_0;
        l_6e0.f_0 = l_6e0.f_0;
        l_6dc.f_0 = l_6dc.f_0;
        t15 = ((XI_AT(-1820) TextDraw((uintptr_t)(&l_400), in_df, reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, (*out_edx), reg_esi, (uintptr_t)(&l_708), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_1023f604:;
    l_714.f_0 = (uintptr_t)(&l_700);
    l_718.f_0 = 0x4bu;
    l_71c.f_0 = 8u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_700);
    t8 = StringPageDestroyAll((void *)((struct o_1006bb60_0 *)(*out_ecx)), 0x4bu, (*out_edx), 8u, 0x4bu, &pnx_callee_eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    l_718.f_0 = t8;
    l_71c.f_0 = (uintptr_t)(&l_400);
    {
        l_714.f_0 = (uintptr_t)(&l_700);
        l_710.f_0 = in_edi;
        l_70c.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)fn_10312031(-1824, 0x0u, (*out_ecx), (uintptr_t)(&l_400), t8, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), t8));
    }
    goto L_1023f69b;
L_1023f628:;
    l_714.f_0 = (uintptr_t)(&l_600);
    l_718.f_0 = (uintptr_t)(&l_700);
    l_71c.f_0 = 2u;
    l_720.f_0 = 0x4eu;
    l_724.f_0 = 8u;
    l_728.f_0 = 0x400u;
    l_72c.f_0 = (uintptr_t)(&l_400);
    {
        l_718.f_0 = (uintptr_t)(&l_700);
        ((uint32_t)XiStrSnprintfStr(-1840, 0x4eu, 2u, (uintptr_t)(&l_400), 0x400u, 8u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&l_400), 0x400u, 8u, 0x4eu, 2u));
    }
    goto L_1023f69b;
L_1023f652:;
    l_714.f_0 = (uintptr_t)(&l_700);
    l_718.f_0 = (uintptr_t)(&l_500);
    l_71c.f_0 = (uintptr_t)(&l_600);
    l_720.f_0 = 0x51u;
    l_724.f_0 = 8u;
    *out_eax = (uintptr_t)(&l_700);
    *out_ecx = (uintptr_t)(&l_500);
    *out_edx = (uintptr_t)(&l_600);
    t5 = StringPageDestroyAll((void *)((struct o_1008edc0_3 *)(*out_ecx)), 0x51u, (*out_edx), 8u, 0x51u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_720.f_0 = t5;
    l_724.f_0 = (uintptr_t)(&l_400);
    {
        l_71c.f_0 = (uintptr_t)(&l_600);
        l_718.f_0 = (uintptr_t)(&l_500);
        l_714.f_0 = (uintptr_t)(&l_700);
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-1832, 0x0u, (*out_ecx), (uintptr_t)(&l_400), t5, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), t5));
    }
    goto L_1023f69b;
L_1023f686:;
    l_714.f_0 = (uintptr_t)(&g_103d3c84);
    l_718.f_0 = (uintptr_t)(&l_400);
    {
        l_710.f_0 = in_edi;
        l_70c.f_0 = in_esi;
        l_708.f_0_4 = l_708.f_0_4;
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((uint32_t)fn_10312031(-1820, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_400), (uintptr_t)(&g_103d3c84), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), (uintptr_t)(&g_103d3c84)));
    }
    goto L_1023f69b;
    return 0u;
}

#undef XiStrSnprintfStr
#undef fn_10312031
#undef l_3ff
#undef l_400
#undef l_500
#undef l_600
#undef l_6dc
#undef l_6e0
#undef l_6e4
#undef l_6e8
#undef l_6ec
#undef l_6f0
#undef l_6f4
#undef l_700
#undef l_704
#undef l_708
#undef l_70c
#undef l_710
#undef l_714
#undef l_718
#undef l_71c
#undef l_720
#undef l_724
#undef l_728
#undef l_72c
#undef l_730
#undef l_734

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnYesNo_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CIwHnYesNo_OnDrawPrimitive((struct o_1023f560_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
