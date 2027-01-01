/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e400 */
#define XI_TYPED
#include "cmd_wardrobe8_1007e400.h"
#include "item_bag_window_open_by_container_101daf70.h"

void cmd_wardrobe8(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = (XI_AT(-16) item_bag_window_open_by_container(0x10u, 0u, 0u, 0u, in_eax, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        eax = param_3;
    }
    else
    {
        eax = -param_3;
    }
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_wardrobe8(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmd_wardrobe8((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
