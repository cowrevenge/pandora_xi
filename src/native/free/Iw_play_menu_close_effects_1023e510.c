/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e510 */
#define XI_TYPED
#include "Iw_play_menu_close_effects_1023e510.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"
#include "lobby_wait_eight_frames_1023e550.h"

void Iw_play_menu_close_effects(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (XI_AT(-24) YmScheduler_LoadAndExecute(0u, 0u, 33193u, 1852401267u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx));
    *out_eax = (uintptr_t)((struct o_n18550 *)(XI_AT(-44) YmScheduler_LoadAndExecute(0u, 0u, 33193u, 1852401254u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, out_eax, out_edx)));
    (XI_AT(0) lobby_wait_eight_frames((*out_eax), &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Iw_play_menu_close_effects(a0, a1, a2, a3) (XI_SP(a0) Iw_play_menu_close_effects((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
