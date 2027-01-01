/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b8c0 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnInitialUpdatePrimitive_1019b8c0.h"
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

uintptr_t ConfigEffectsMenu_OnInitialUpdatePrimitive(struct x_CTkMyRoom2 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)style_lock_cooldown_elapsed();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1019b8d5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t4 = player_can_use_item_gate();
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1019b8e7;
    }
    eax = t4;
    edx = t5;
L_1019b8d5:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uint32_t)((uint32_t)((XI_AT(-12) menu_conf12wi_fn_1019bc60((struct o_1000f790_v123 *)self, 4u, edx, out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)((uint32_t)((XI_AT(-12) menu_conf12wi_fn_1019bc60((struct o_1000f790_v123 *)self, 3u, edx, out_edx)), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1019b8e7:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) ConfigEffectsMenu_OnInitialUpdatePrimitive((struct x_CTkMyRoom2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
