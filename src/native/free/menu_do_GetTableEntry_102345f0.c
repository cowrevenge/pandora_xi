/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102345f0 */
#define XI_TYPED
#include "menu_do_GetTableEntry_102345f0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_do_GetItemDataMenber_102344d0.h"

uintptr_t menu_do_GetTableEntry(uintptr_t arg4, struct o_10209520_3 *arg1, struct o_1022a8b0_v221 *arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    (XI_AT(-20) menu_button_draw_shape((struct o_101170f0_0 *)arg2, 4u, 5u, t1, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax));
    t3 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t3;
    t4 = (XI_AT(-20) menu_do_GetItemDataMenber((uintptr_t)arg1, arg2, arg3, arg4, 0u, 0u, 0u, (*out_edx), 0u, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetTableEntry(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_do_GetTableEntry((uintptr_t)(uintptr_t)(a0), (struct o_10209520_3 *)(uintptr_t)(a1), (struct o_1022a8b0_v221 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
