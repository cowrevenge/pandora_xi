/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd750 */
#define XI_TYPED
#include "YkCommon_forward_indirect_100bd750.h"
#include "MenuPanels_do_FreeBuffer_101c8050.h"

void YkCommon_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)(&g_10489948);
    (XI_AT(0) MenuPanels_do_FreeBuffer((struct o_101c8050_0 *)(&g_10489948), 0u, 0u, 0u, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) YkCommon_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
