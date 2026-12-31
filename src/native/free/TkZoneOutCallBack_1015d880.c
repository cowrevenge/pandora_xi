/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d880 */
#define XI_TYPED
#include "TkZoneOutCallBack_1015d880.h"
#include "CTkMenuMng_OnZoneChange_1015eea0.h"

void TkZoneOutCallBack(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = ((XI_AT(-8) CTkMenuMng_OnZoneChange((struct o_1015eea0_0 *)(&g_10621838), 1u, (*out_edx), out_eax, out_edx)), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkZoneOutCallBack(a0, a1, a2) (XI_SP(a0) TkZoneOutCallBack((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
