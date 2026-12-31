/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae9d0 */
#define XI_TYPED
#include "KaMenuAbilitySel_do_player_can_use_item_gate_101ae9d0.h"

/* not converted yet: player_can_use_item_gate */
#ifdef XI_JUDGE32
#include "player_can_use_item_gate_10097d50.h"
#define player_can_use_item_gate() ((uintptr_t)(uint32_t)(player_can_use_item_gate)())
#else
extern uintptr_t player_can_use_item_gate(void);
#endif
/* not converted yet: menu_abisortw_fn_10222b90 */
#ifdef XI_JUDGE32
#include "menu_abisortw_fn_10222b90_10222b90.h"
#ifdef XI_STACK
#define menu_abisortw_fn_10222b90(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_abisortw_fn_10222b90)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define menu_abisortw_fn_10222b90(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(menu_abisortw_fn_10222b90)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t menu_abisortw_fn_10222b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_abisortw_fn_10222b90(sp, ...) (menu_abisortw_fn_10222b90)(__VA_ARGS__)
#endif
uint32_t KaMenuAbilitySel_do_player_can_use_item_gate(void *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101ae9ed;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    menu_abisortw_fn_10222b90(-16, 0x14u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return 1u;
L_101ae9ed:;
    *out_edx = edx;
    menu_abisortw_fn_10222b90(-16, 3u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return 1u;
    return (uint32_t)eax;
}

#undef player_can_use_item_gate
#undef menu_abisortw_fn_10222b90

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_do_player_can_use_item_gate(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuAbilitySel_do_player_can_use_item_gate((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
