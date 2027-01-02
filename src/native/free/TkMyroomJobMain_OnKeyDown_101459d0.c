/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101459d0 */
#define XI_TYPED
#include "TkMyroomJobMain_OnKeyDown_101459d0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uintptr_t TkMyroomJobMain_OnKeyDown(uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)((uint32_t)arg_0x4)) != 5u)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4));
        goto L_10145a45;
    }
    if (((int16_t)((uint16_t)((uint32_t)arg_0x8))) <= 0)
    {
        eax = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
        edx = in_edx;
        goto L_10145a8d;
    }
    eax = (uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)));
    if (((int32_t)eax) <= 2)
    {
        goto L_10145a1c;
    }
    if (eax != 3u)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    if (g_106631d4 == 0)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    ecx = g_106631d4;
    t1 = ((uint32_t)eax & 0xffffff00u) | g_10485640.f_0_1;
    t2 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2));
    arg_0x8 = t1;
    t3 = ((uint32_t)in_edx & 0xffffff00u) | t2;
    arg_0x4 = t3;
    *out_edx = t3;
    return ((XI_AT(0) YkMyroom_fn_101d32c0(ecx, arg_0x4, arg_0x8, t1, t3, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
L_10145a1c:;
    if (g_105782c0 == 0)
    {
        ecx = (uintptr_t)g_105782c0;
    }
    else
    {
        ecx = (uintptr_t)g_105782c0;
        ((struct o_101450c0_v10 *)ecx)->f_14 = (uint32_t)eax;
    }
    *out_edx = in_edx;
    t4 = YkMyroom_SetJobChange(6u);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = reg_eax;
        t6 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, t4, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10145a45:;
    if (((uint16_t)eax) != 6u)
    {
        edx = in_edx;
        goto L_10145a8d;
    }
    *out_edx = in_edx;
    (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103715f8), reg_esi, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    t11 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        edx = t11;
        goto L_10145a7e;
    }
    edx = t11;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t12 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036fff0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_10145a7e:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t14 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371648), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_10145a8d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkMyroomJobMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) TkMyroomJobMain_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
