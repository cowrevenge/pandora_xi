/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f850 */
#define XI_TYPED
#include "quest_do_GetTableEntry_a_1022f850.h"
#include "menu_button_draw_shape_101170f0.h"

/* not converted yet: menu_button_draw_text_shadow */
#ifdef XI_JUDGE32
#include "menu_button_draw_text_shadow_101171b0.h"
#define menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(menu_button_draw_text_shadow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t menu_button_draw_text_shadow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: Menu_GetTableEntry */
#ifdef XI_JUDGE32
#include "Menu_GetTableEntry_10220cf0.h"
#define Menu_GetTableEntry(a0, a1) ((uintptr_t)(uint32_t)(Menu_GetTableEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t Menu_GetTableEntry(uintptr_t, uintptr_t);
#endif
void quest_do_GetTableEntry_a(struct o_1022f5c0_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = Menu_GetTableEntry(0u, 0x23u);
    t2 = (*out_edx);
    *out_edx = t2;
    menu_button_draw_shape((struct o_101170f0_0 *)arg1, 4u, 5u, t1, 0u, 0u, 0, (*out_edx), 0u, 0u, out_eax);
    t3 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t3;
    t4 = XI_CALL((uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)((uint32_t)((uint32_t)(arg2 + 0x190u))));
    t5 = (*out_edx);
    ((uint32_t)menu_button_draw_text_shadow((uintptr_t)arg1, 0x10u, 0u, t4, arg3, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_a(a0, a1, a2, a3, a4, a5, a6) quest_do_GetTableEntry_a((struct o_1022f5c0_1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
