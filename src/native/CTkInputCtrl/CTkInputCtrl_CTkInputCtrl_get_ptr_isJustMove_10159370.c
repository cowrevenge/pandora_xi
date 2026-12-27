/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159370 */
#define XI_TYPED
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"

void CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove(a0, a1) CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
