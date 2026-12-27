/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199de0 */
#define XI_TYPED
#include "FsWindowConfigMenu_WindowConfigMenuCallback_wrapper_10199de0.h"

/* not converted yet: FsWindowConfigMenu_WindowConfigMenuCallback */
#ifdef XI_JUDGE32
#include "FsWindowConfigMenu_WindowConfigMenuCallback_10199cb0.h"
#define FsWindowConfigMenu_WindowConfigMenuCallback(a0, a1, a2) (FsWindowConfigMenu_WindowConfigMenuCallback)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2))
#else
extern void FsWindowConfigMenu_WindowConfigMenuCallback(uintptr_t, uintptr_t, uintptr_t);
#endif
void FsWindowConfigMenu_WindowConfigMenuCallback_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    (FsWindowConfigMenu_WindowConfigMenuCallback((*out_ecx), param_1, param_2), 0u);
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_WindowConfigMenuCallback_wrapper(a0, a1, a2, a3, a4) FsWindowConfigMenu_WindowConfigMenuCallback_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
