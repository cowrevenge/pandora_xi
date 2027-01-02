/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149580 */
#define XI_TYPED
#include "CTkPersonaMain_OnKeyDown_10149580.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "CTkPersonaMain_read_file_10160e40.h"
#include "get_font_by_index_101c8c30.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uintptr_t CTkPersonaMain_OnKeyDown(struct o_10149580_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)self, 0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        self->f_52 = (uint8_t)0u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        self->f_52 = (uint8_t)1u;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        t9 = ((struct o_10149580_v36 *)(*((uintptr_t *)eax)))->f_940;
        self->a_60[0] = t9;
        t10 = ((struct o_10149580_v36 *)(*((uintptr_t *)eax)))->f_944;
        self->a_60[1] = t10;
        t11 = ((struct o_10149580_v36 *)(*((uintptr_t *)eax)))->f_944;
        t12 = *((uintptr_t *)eax);
        self->a_60[2] = t11;
        eax = t12;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    t13 = ((XI_AT(-8) CTkPersonaMain_read_file((struct o_10160e40_0 *)g_106218fc, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t14 = (*out_edx);
    t15 = (XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)g_106636a0, 0u, 0xfffffc19u, 0xfffffc19u, 0u, reg_ebx, reg_edi, t14, in_zf, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371984), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkPersonaMain_OnKeyDown((struct o_10149580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
