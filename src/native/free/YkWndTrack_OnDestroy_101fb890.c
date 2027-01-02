/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb890 */
#define XI_TYPED
#include "YkWndTrack_OnDestroy_101fb890.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"

uintptr_t YkWndTrack_OnDestroy(struct o_101fb890_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    self->f_70 = (uint16_t)0xffffu;
    self->f_64 = (uint8_t)1u;
    t3 = (XI_AT(-8) YkWndTrack_YkWndTrack_free_lists((struct o_101fb330_0 *)self, t2, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385040), (*out_esi), out_edx));
    t5 = (*out_edx);
    t6 = *(uint32_t *)&g_10663884->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t5, out_edx);
    t7 = (*out_edx);
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = t7;
    }
    else
    {
        eax = g_105781f8;
        edx = t7;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x80u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_OnDestroy(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndTrack_OnDestroy((struct o_101fb890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
