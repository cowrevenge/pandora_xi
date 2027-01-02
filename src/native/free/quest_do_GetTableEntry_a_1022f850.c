/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f850 */
#define XI_TYPED
#include "quest_do_GetTableEntry_a_1022f850.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void quest_do_GetTableEntry_a(struct o_1022a8b0_v221 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-20) menu_button_draw_shape((struct o_101170f0_0 *)arg1, 4u, 5u, t1, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax));
    t3 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t3;
    t4 = StringPageDestroyAll(0, arg2 + 0x190u, 0u, 0xcu, arg2 + 0x190u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    (XI_AT(-24) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, arg3, 0x10u, 0u, t4, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) quest_do_GetTableEntry_a((struct o_1022a8b0_v221 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
