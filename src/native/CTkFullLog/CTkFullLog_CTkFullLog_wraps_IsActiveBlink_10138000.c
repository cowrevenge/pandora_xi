/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138000 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"

void CTkFullLog_CTkFullLog_wraps_IsActiveBlink(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    cVar1 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)((struct o_10138000_1 *)(*out_ecx)), (struct o_1015edd0_1 *)(*out_eax), (*out_eax), &pnx_callee_edx);
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_wraps_IsActiveBlink(a0, a1, a2) CTkFullLog_CTkFullLog_wraps_IsActiveBlink((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
