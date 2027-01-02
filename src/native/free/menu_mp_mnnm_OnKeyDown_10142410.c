/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142410 */
#define XI_TYPED
#include "menu_mp_mnnm_OnKeyDown_10142410.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuWind_menu_level_a_10142170.h"
#include "CTkMenuWind_menu_mp_mncst_10141bf0.h"
#include "menu_menu_mp_invnt_101424e0.h"
#include "menu_mp_fn_10143cb0_10143cb0.h"

uintptr_t menu_mp_mnnm_OnKeyDown(uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_10142310_v2 *t18;
    struct o_10142410_v76 *t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x4))) == 5u)
    {
        goto L_10142425;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)eax) - 1u;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-4) CTkMenuWind_menu_mp_mncst(out_eax, out_ecx, out_edx)), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_10142422:;
    *out_edx = edx;
    return eax;
L_10142425:;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x8))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
        goto L_101424b5;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x8))) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10142463;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        edx = in_edx;
        goto L_10142422;
    }
    ((XI_AT(-12) menu_menu_mp_invnt((struct o_101424e0_0 *)g_10578280, (uintptr_t *)g_1057828c, 7u, in_ebx, in_edi, in_edx, in_zf, out_eax, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), (uintptr_t)(&g_1037152c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, (struct o_1015e350_1 *)in_edi, in_esi, (uintptr_t)(&g_1037152c), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10142463:;
    ((XI_AT(-12) menu_menu_mp_invnt((struct o_101424e0_0 *)g_10578280, (uintptr_t *)g_10578288, 9u, 0u, 0u, in_edx, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t6 = ((struct o_10142410_v58 *)g_10578294)->a_0[0].f_8_4;
    *out_eax = t6;
    t7 = g_10578294;
    t8 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t7, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = (menu_mp_fn_10143cb0((struct o_10143cb0_0 *)g_10578294, 1u), 0u);
    t11 = (*out_edx);
    t12 = g_10578204;
    t13 = (XI_AT(-20) CTkItemInfo_Open((struct o_1013e3b0_0 *)t12, 0u, 3u, 1u, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = (uint32_t)(XI_AT(-4) CTkMenuWind_menu_level_a(edx, 0u, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    *out_edx = t17;
    return t16;
L_101424b5:;
    t18 = g_10578284;
    g_10371480 = 0xffffffffu;
    arg_0x4 = (uintptr_t)t18;
    t19 = g_10578280;
    arg_0x8 = 5u;
    (XI_AT(-12) menu_menu_mp_invnt((struct o_101424e0_0 *)t19, (uintptr_t *)((struct o_10142310_v2 *)arg_0x4), arg_0x8, 0u, 0u, in_edx, 0u, out_eax, out_ecx, out_edx));
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_mp_mnnm_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
