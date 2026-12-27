/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b8c0 */
#define XI_TYPED
#include "ConfigEffectsMenu_OnInitialUpdatePrimitive_1019b8c0.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
/* not converted yet: menu_conf12wi_fn_1019bc60 */
#ifdef XI_JUDGE32
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#define menu_conf12wi_fn_1019bc60(a0, a1, a2, a4) (menu_conf12wi_fn_1019bc60)((struct menu_conf12wi *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void menu_conf12wi_fn_1019bc60(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void ConfigEffectsMenu_OnInitialUpdatePrimitive(struct x_menu_conf12wi *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = style_lock_cooldown_elapsed();
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1019b8d5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t4 = player_can_use_item_gate();
    t5 = (uint32_t)(*out_edx);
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
    *out_edx = (uint32_t)edx;
    t6 = (uint32_t)((uint32_t)(menu_conf12wi_fn_1019bc60((uintptr_t)self, 4u, (uint32_t)edx, out_edx), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)((uint32_t)(menu_conf12wi_fn_1019bc60((uintptr_t)self, 3u, (uint32_t)edx, out_edx), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1019b8e7:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigEffectsMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ConfigEffectsMenu_OnInitialUpdatePrimitive((struct x_menu_conf12wi *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
