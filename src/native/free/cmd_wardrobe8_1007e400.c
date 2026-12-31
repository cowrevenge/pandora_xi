/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e400 */
#define XI_TYPED
#include "cmd_wardrobe8_1007e400.h"
#include "item_bag_window_open_by_container_101daf70.h"

void cmd_wardrobe8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    char cVar1;
    cVar1 = (XI_AT(-16) item_bag_window_open_by_container(16u, 0u, 0u, 0u, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    if (cVar1 == '\0')
    {
        param_3 = -param_3;
    }
    *out_eax = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_wardrobe8(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_wardrobe8((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
