/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227440 */
#define XI_TYPED
#include "MenuPanels_forward_indirect_d_10227440.h"
#include "DmsgTextSubF_wraps_dtor_10258930.h"

void MenuPanels_forward_indirect_d(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(&g_10667194);
    (XI_AT(0) DmsgTextSubF_wraps_dtor((struct o_10028640_v16 *)(&g_10667194), (uint32_t)(*out_edx)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_forward_indirect_d(a0, a1, a2, a3) (XI_SP(a1) MenuPanels_forward_indirect_d((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
