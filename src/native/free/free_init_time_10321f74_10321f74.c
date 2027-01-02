/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321f74 */
#define XI_TYPED
#include "free_init_time_10321f74_10321f74.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103175f0_103175f0.h"
#include "free_free_lc_time_10322353_10322353.h"
#include "free_get_lc_time_10322005_10322005.h"

uint32_t free_init_time_10321f74(void *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10321f74_v20 *esi;
    struct o_10321f74_v20 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_109b27c4 == 0u)
    {
        goto L_10321fd8;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_10321f74_v20 *)(XI_AT(-16) fn_103175f0(0u, self, 1u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, reg_edi, reg_esi, 0xacu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_10321f97;
    }
    edx = t2;
L_10321f92:;
    *out_edx = (uint32_t)edx;
    return 1u;
L_10321f97:;
    t3 = (XI_AT(-12) free_get_lc_time_10322005((uintptr_t)esi, reg_ebx, edx, &pnx_callee_ebx, out_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    if (t3 == 0u)
    {
        ecx = (uintptr_t)esi;
        edx = t4;
        goto L_10321fb2;
    }
    ecx = (uintptr_t)esi;
    edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t5 = (uint32_t)((XI_AT(-12) free_free_lc_time_10322353((struct o_10322353_0 *)esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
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
    goto L_10321f92;
L_10321fb2:;
    t9 = g_109b29dc;
    g_103d3814 = (uintptr_t)esi;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        t10 = (uint32_t)((XI_AT(-12) free_free_lc_time_10322353((struct o_10322353_0 *)t9, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    t13 = g_109b29dc;
    {
        l_8.f_0 = t9;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)t11, t13, reg_ebp, reg_ebx, reg_edi, t12, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (uint32_t)(*out_edx);
    g_109b29dc = (uintptr_t)esi;
    edx = t14;
L_10322001:;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10321fd8:;
    t15 = g_109b29dc;
    g_103d3814 = (uintptr_t)(&g_103d3818);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t16 = (uint32_t)((XI_AT(-12) free_free_lc_time_10322353((struct o_10322353_0 *)t15, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    t19 = g_109b29dc;
    {
        l_8.f_0 = t15;
        l_4.f_0 = in_esi;
        (XI_AT(-16) fn_10312eed((void *)t17, t19, reg_ebp, reg_ebx, reg_edi, t18, reg_esi, (struct o_10005a40_v6732 *)in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
    }
    t20 = (uint32_t)(*out_edx);
    g_109b29dc = 0u;
    edx = t20;
    goto L_10322001;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_init_time_10321f74(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) free_init_time_10321f74((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
