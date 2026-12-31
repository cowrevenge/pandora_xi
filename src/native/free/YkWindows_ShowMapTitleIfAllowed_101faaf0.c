/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101faaf0 */
#define XI_TYPED
#include "YkWindows_ShowMapTitleIfAllowed_101faaf0.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"

/* not converted yet: map_request_conquest_and_status */
#ifdef XI_JUDGE32
#include "map_request_conquest_and_status_101fa680.h"
#ifdef XI_STACK
#define map_request_conquest_and_status(sp, a0) (map_request_conquest_and_status)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define map_request_conquest_and_status(sp, a0) (map_request_conquest_and_status)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void map_request_conquest_and_status(uintptr_t);
#define map_request_conquest_and_status(sp, ...) (map_request_conquest_and_status)(__VA_ARGS__)
#endif
void YkWindows_ShowMapTitleIfAllowed(struct o_101faaf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    cVar1 = (YkWindows_CanShowMapTitle((struct o_101faab0_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    if (cVar1 != '\0')
    {
        (map_request_conquest_and_status(-16, 2), 0u);
    }
    return;
}

#undef map_request_conquest_and_status

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_ShowMapTitleIfAllowed(a0, a1, a2, a3, a4) (XI_SP(a2) YkWindows_ShowMapTitleIfAllowed((struct o_101faaf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
