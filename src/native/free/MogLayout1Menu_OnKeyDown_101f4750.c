/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4750 */
#define XI_TYPED
#include "MogLayout1Menu_OnKeyDown_101f4750.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MyRoom_StartWithCallbackOnce_101d6c90.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"
#include "menu_phase_mode_set_101236e0.h"

uintptr_t MogLayout1Menu_OnKeyDown(struct o_10134d50_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 6u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uint32_t)menu_phase_mode_set(0x42u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_106631d4 == 0)
    {
        goto L_101f47a8;
    }
    ecx = g_106631d4;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_101f47a8;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101f47cc;
    }
    if (((uint32_t)((int16_t)arg2)) == 2u)
    {
        goto L_101f47ad;
    }
    if (((uint32_t)((int16_t)arg2)) != 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 3u;
    }
    else
    {
        *out_eax = ((uint32_t)((int16_t)arg2)) - 3u;
        *out_edx = edx;
        t3 = ((XI_AT(-24) YkMyroom_ChangeMode(0u, ecx, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t4 = (*out_edx);
        self->a_0[0].f_14_4 = 0xffffu;
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ec94), reg_esi, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101f47a8:;
    *out_edx = edx;
    return eax;
L_101f47ad:;
    *out_edx = edx;
    t7 = ((XI_AT(-24) YkMyroom_ClearFurniture(ecx, 1u, 1u, ((uint32_t)((int16_t)arg2)) - 2u, reg_ebp, reg_ebx, (*out_edx), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ec94), reg_esi, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_101f47cc:;
    if (g_106631e4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101f47a8;
    }
    ecx = (uintptr_t)g_106631e4;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-16) MyRoom_StartWithCallbackOnce(0u, (struct o_101d6c90_1 *)ecx, (uintptr_t)c_101f4a00, reg_esi, (struct o_101d6c90_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout1Menu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a10) MogLayout1Menu_OnKeyDown((struct o_10134d50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
