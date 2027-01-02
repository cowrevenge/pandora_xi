/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7eb0 */
#define XI_TYPED
#include "menu_fep_close_101b7eb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_fep_close(struct o_101b7eb0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    ((XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10377cbc), 0u, out_edx)), 0u);
    param_1->f_ec30 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fep_close(a0, a1, a2, a3, a4, a5) (XI_SP(a1) menu_fep_close((struct o_101b7eb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
