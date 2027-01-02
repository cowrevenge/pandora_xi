/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0e30 */
#define XI_TYPED
#include "menu_tskill2_fn_101e0e30_101e0e30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndCombine_Open_noop_helper_101e1e20.h"
#include "YkWndItem_Open_101f23a0.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "menu_tskill2_fn_101e06c0_101e06c0.h"

uintptr_t menu_tskill2_fn_101e0e30(struct o_101e0e30_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    self->f_70 = arg3;
    if (g_1057817c == 0)
    {
        goto L_101e0e50;
    }
    eax = g_1057817c;
    if (((struct o_100b0a00_v227 *)eax)->f_8 == 0)
    {
        goto L_101e0e50;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101e0e50:;
    l_8.f_0 = (uintptr_t)(&arg_at_c);
    *out_edx = in_edx;
    t1 = gcItemOneSpeaceGet(((void *)(*out_ecx)), (uintptr_t)(&arg_at_c), (*out_ebx), (*out_edx), out_ecx, out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e0e77;
    }
    edx = t2;
    l_8.f_0 = 0x8cu;
    t3 = (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, 0x8cu, 0x8cu >> 8, 0x8cu >> 16, &pnx_callee_eax, out_edx));
    *out_esi = l_4.f_0;
    return (uint32_t)t3 & 0xffffff00u;
L_101e0e77:;
    l_8.f_0 = in_ebx;
    menu_tskill2_fn_101e06c0((struct o_101e06c0_0 *)self);
    t4 = ((struct o_10130a80_v322 *)g_10663740)->f_5c;
    t5 = g_10663740;
    self->f_4c = t4;
    l_c.f_0 = g_106634d0;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-16) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_106634d0, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = g_106634d0;
    ((struct o_101d9640_0 *)t6)->f_4 = (uint8_t)((uint8_t)arg1);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t6 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_101e0ec3;
    }
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t6 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
    if (ecx == 2u)
    {
        goto L_101e0ed9;
    }
    if (ecx == 3u)
    {
        goto L_101e0ed9;
    }
L_101e0ec3:;
    if (ecx == 0)
    {
        l_c.f_0 = ecx;
        l_10.f_0 = 1u;
        l_14.f_0 = (uintptr_t)(&g_1037f2c4);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037f2c4), 1u, ecx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        edx = t7;
    }
L_101e0ed9:;
    l_c.f_0 = 0u;
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)(&g_1037f2b0);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037f2b0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    self->f_14_1 = (uint8_t)((uint8_t)arg1);
    self->f_20_2 = (uint16_t)((uint16_t)arg2);
    if (g_106634b8 == 0)
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)arg2);
        ebx = l_8.f_0;
    }
    else
    {
        eax = ((uint32_t)t8 & 0xffff0000u) | ((uint16_t)arg2);
        ecx = (uintptr_t)g_106634b8;
        edx = t9;
        ebx = l_8.f_0;
        l_8.f_0 = (uintptr_t)(&g_1037f2ac);
        *out_eax = (uint32_t)eax;
        t10 = YkWndCombine_Open_noop_helper((uint32_t)(*out_eax));
        eax = t10;
    }
    *out_ebx = ebx;
    *out_esi = l_4.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0e30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_tskill2_fn_101e0e30((struct o_101e0e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
