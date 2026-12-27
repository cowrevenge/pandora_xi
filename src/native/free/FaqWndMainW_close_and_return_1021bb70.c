/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb70 */
#define XI_TYPED
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqWndMainW_close_and_return_inner_step_102174e0.h"

/* not converted yet: FaqMenu_close */
#ifdef XI_JUDGE32
#include "FaqMenu_close_10217c60.h"
#ifdef XI_STACK
#define FaqMenu_close(sp, a0, a2) (FaqMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define FaqMenu_close(sp, a0, a2) (FaqMenu_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void FaqMenu_close(uintptr_t, uintptr_t *);
#define FaqMenu_close(sp, ...) (FaqMenu_close)(__VA_ARGS__)
#endif
void FaqWndMainW_close_and_return(void)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t self = (uintptr_t)g_106646a0;
    if (self != 0)
    {
        (FaqMenu_close(-4, 0u, &pnx_callee_edx), 0u);
    }
    (XI_AT(-4) FaqWndMainW_close_and_return_inner_step(0u, &pnx_callee_ecx, &pnx_callee_edx));
}

#undef FaqMenu_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_close_and_return(a0) (XI_SP(a0) FaqWndMainW_close_and_return())
