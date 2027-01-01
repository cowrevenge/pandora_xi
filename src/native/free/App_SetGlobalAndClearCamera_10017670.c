/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017670 */
#define XI_TYPED
#include "App_SetGlobalAndClearCamera_10017670.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "item_data_files_close_10010520.h"

void App_SetGlobalAndClearCamera(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-4) item_data_files_close((*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (App_SetGlobalAndClearCamera_set_global_helper(1u), 0u);
    Camera_ClearByte0A();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SetGlobalAndClearCamera(a0, a1, a2, a3) (XI_SP(a0) App_SetGlobalAndClearCamera((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
