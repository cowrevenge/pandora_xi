/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144620 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_inner_step_a_10144620.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_101444b0.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"

uint32_t YkWndListItem_DrawColor_inner_step_a(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (t1 & 0xffff0000u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    *out_ecx = t2;
    *out_edx = t3;
    t5 = YkWndListItem_DrawColor_inner_step_a_shared_step_a(t4, t1);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_edi = reg_edi;
        pnx_callee_esi = reg_esi;
        t8 = ((XI_AT(-8) YkWndListItem_DrawColor_inner_step_a_shared_step(&pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t9 = (((uint16_t)t5) + (*((uint16_t *)((unsigned char *)&g_105782ac.f_0_4 + 2)))) - t8;
    return t9;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_inner_step_a(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndListItem_DrawColor_inner_step_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
