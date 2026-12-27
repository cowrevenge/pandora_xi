/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174d0 */
#define XI_TYPED
#include "FaqTopicMenu_close_wrapper_102174d0.h"

/* not converted yet: FaqTopicMenu_close */
#ifdef XI_JUDGE32
#include "FaqTopicMenu_close_10216620.h"
#ifdef XI_STACK
#define FaqTopicMenu_close(sp, a0, a2) (FaqTopicMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define FaqTopicMenu_close(sp, a0, a2) (FaqTopicMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void FaqTopicMenu_close(uintptr_t, uintptr_t *);
#define FaqTopicMenu_close(sp, ...) (FaqTopicMenu_close)(__VA_ARGS__)
#endif
uint32_t FaqTopicMenu_close_wrapper(uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx = (uintptr_t)g_10664530;
    if (ecx == 0)
    {
        return (uint32_t)(*out_eax);
    }
    *out_eax = (FaqTopicMenu_close(0, (*out_eax), &pnx_callee_edx), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef FaqTopicMenu_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqTopicMenu_close_wrapper(a0, a1, a2, a3) (XI_SP(a2) FaqTopicMenu_close_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
