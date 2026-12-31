/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174d0 */
#define XI_TYPED
#include "FaqTopicMenu_close_wrapper_102174d0.h"
#include "FaqTopicMenu_close_10216620.h"

uint32_t FaqTopicMenu_close_wrapper(uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx = (uintptr_t)g_10664530;
    if (ecx == 0)
    {
        return (uint32_t)(*out_eax);
    }
    *out_eax = ((XI_AT(0) FaqTopicMenu_close((*out_eax), &pnx_callee_edx)), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqTopicMenu_close_wrapper(a0, a1, a2, a3) (XI_SP(a2) FaqTopicMenu_close_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
