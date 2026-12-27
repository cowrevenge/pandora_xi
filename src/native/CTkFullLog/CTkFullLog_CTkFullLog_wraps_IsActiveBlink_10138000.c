/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138000 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"

/* not converted yet: CTkMenuMng_IsActiveBlink */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#define CTkMenuMng_IsActiveBlink(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(CTkMenuMng_IsActiveBlink)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CTkMenuMng_IsActiveBlink(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkFullLog_CTkFullLog_wraps_IsActiveBlink(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    char cVar1;
    cVar1 = ((uint32_t)CTkMenuMng_IsActiveBlink((uintptr_t)((struct o_10138000_1 *)(*out_ecx)), (*out_eax), (*out_eax), &pnx_callee_edx));
    *out_eax = (uint32_t)(cVar1 != '\0');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_wraps_IsActiveBlink(a0, a1, a2) CTkFullLog_CTkFullLog_wraps_IsActiveBlink((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
