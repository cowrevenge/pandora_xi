/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015df20 */
#define XI_TYPED
#include "CTkMenuMng_fn_1015df20_1015df20.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "menu_phase_mode_test_10123e50.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMenuMng_fn_1015df20(uint32_t param_1, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    cVar1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (cVar1 == '\0')
    {
        cVar1 = menu_phase_mode_test(4u);
        if (cVar1 != '\0')
        {
            (XI_AT(-12) CTkMenuMng_OnKeyDown(in_esi, 7u, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, out_edx));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_1015df20(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkMenuMng_fn_1015df20((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
