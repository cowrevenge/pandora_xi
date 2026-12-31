/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b900 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnDrawCalc_1019b900.h"
#include "ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus_1019bc30.h"
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
uint32_t ConfigEffectsMenu_OnDrawCalc(struct x_menu_conf12wi *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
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
    t1 = style_lock_cooldown_elapsed();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1019b92b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = player_can_use_item_gate();
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1019b92b;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uint32_t)((uint32_t)((XI_AT(-12) ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus((struct o_1000f790_v123 *)self, 4u, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)((uint32_t)((XI_AT(-12) ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus((struct o_1000f790_v123 *)self, 3u, eax, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_1019b92b:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)((uint32_t)((XI_AT(-12) menu_conf12wi_fn_1019bc60(self, 4u, edx, out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)((uint32_t)((XI_AT(-12) menu_conf12wi_fn_1019bc60(self, 3u, edx, out_edx)), 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
}

#undef player_can_use_item_gate

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ConfigEffectsMenu_OnDrawCalc((struct x_menu_conf12wi *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
