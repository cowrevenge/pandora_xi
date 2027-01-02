/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aafb0 */
#define XI_TYPED
#include "FsMenuDrawInit_101aafb0.h"
#include "FsMenuDrawInit_step_gcConfFlagGet_101ab030.h"
#include "FsMenuDrawInit_step_gcConfFlagGet_a_101aafe0.h"

void FsMenuDrawInit(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (param_1 == 0x14)
    {
        if (param_2 == 0)
        {
            *out_eax = ((XI_AT(-4) FsMenuDrawInit_step_gcConfFlagGet(((struct x_menu_conf1 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
            *out_eax = 1;
            return;
        }
        *out_eax = ((XI_AT(-4) FsMenuDrawInit_step_gcConfFlagGet_a(((struct x_menu_conf1 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMenuDrawInit(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsMenuDrawInit((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
