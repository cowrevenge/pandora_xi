/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103226ef */
#define XI_TYPED
#include "free_init_monetary_103226ef_103226ef.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103175f0_103175f0.h"
#include "free_free_lc_lconv_10322913_10322913.h"
#include "free_get_lc_lconv_103227ba_103227ba.h"

uint32_t free_init_monetary_103226ef(void *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_103224e3_v180 *esi;
    struct o_103224e3_v180 *t1;
    uint8_t *t10;
    uint8_t *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint8_t *t18;
    struct o_103224e3_v180 *t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint8_t *t9;
    if (g_109b27bc == 0u)
    {
        goto L_1032276f;
    }
    *out_eax = in_eax;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_103224e3_v180 *)(XI_AT(-16) fn_103175f0(0u, self, 1u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_edi, reg_esi, 0x30u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = t1;
        goto L_1032270f;
    }
    edx = t2;
L_1032270a:;
    *out_edx = (uint32_t)edx;
    return 1u;
L_1032270f:;
    t3 = (XI_AT(-12) free_get_lc_lconv_103227ba((void *)(intptr_t)0x30u, (struct o_103227ba_1 *)esi, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        ecx = (uintptr_t)esi;
        edx = t4;
        goto L_1032272a;
    }
    eax = t3;
    ecx = (uintptr_t)esi;
    edx = t4;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t5 = (uint32_t)((XI_AT(-12) free_free_lc_lconv_10322913((struct o_10322913_0 *)esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        l_8.f_0 = (uintptr_t)esi;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)t6, (uintptr_t)esi, reg_ebp, reg_ebx, reg_edi, t7, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_edx);
    edx = t8;
    goto L_1032270a;
L_1032272a:;
    t9 = g_103d3900->f_0;
    esi->f_0 = t9;
    t10 = g_103d3900->f_4;
    esi->f_4 = t10;
    t11 = g_103d3900->f_8;
    esi->f_8 = t11;
    t12 = g_109b29ec;
    g_103d3900 = esi;
    *out_eax = (uintptr_t)t11;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t13 = (uint32_t)((XI_AT(-12) free_free_lc_lconv_10322913((struct o_10322913_0 *)t12, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = g_109b29ec;
    {
        l_8.f_0 = t12;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)t14, t16, reg_ebp, reg_ebx, reg_edi, t15, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (uint32_t)(*out_edx);
    g_109b29ec = (uintptr_t)esi;
    edx = t17;
L_103227b6:;
    *out_edx = (uint32_t)edx;
    return 0u;
L_1032276f:;
    t18 = g_103d3900->f_0;
    t19 = g_103d3900;
    t20 = g_109b29ec;
    g_103d38d0.f_0 = t18;
    t21 = (uintptr_t)t19->f_4;
    *((uintptr_t *)&g_103d38d0.f_4) = t21;
    t22 = (uintptr_t)t19->f_8;
    *((uintptr_t *)&g_103d38d0.f_8) = t22;
    g_103d3900 = (struct o_103224e3_v180 *)(&g_103d38d0);
    *out_eax = t22;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t21;
        *out_edx = in_edx;
        t23 = (uint32_t)((XI_AT(-12) free_free_lc_lconv_10322913((struct o_10322913_0 *)t20, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    t26 = g_109b29ec;
    {
        l_8.f_0 = t20;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)t24, t26, reg_ebp, reg_ebx, reg_edi, t25, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t27 = (uint32_t)(*out_edx);
    g_109b29ec = 0u;
    edx = t27;
    goto L_103227b6;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_init_monetary_103226ef(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) free_init_monetary_103226ef((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
