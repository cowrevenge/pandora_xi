/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216050 */
#define XI_TYPED
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"

/* not converted yet: pol_viewer_api_slot_698_wrapper */
#ifdef XI_JUDGE32
#include "pol_viewer_api_slot_698_wrapper_10216480.h"
#ifdef XI_STACK
#define pol_viewer_api_slot_698_wrapper(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(pol_viewer_api_slot_698_wrapper)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define pol_viewer_api_slot_698_wrapper(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(pol_viewer_api_slot_698_wrapper)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t pol_viewer_api_slot_698_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define pol_viewer_api_slot_698_wrapper(sp, ...) (pol_viewer_api_slot_698_wrapper)(__VA_ARGS__)
#endif
void pol_viewer_api_slot_698_wrapper_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    uint32_t iVar1;
    if (param_1 != 0)
    {
        iVar1 = ((uint32_t)pol_viewer_api_slot_698_wrapper(-12, 0x0u, 0u, param_1, param_2, (*out_edx), &pnx_callee_ecx, out_edx));
        if (iVar1 == 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
    }
    *out_eax = 1;
    return;
}

#undef pol_viewer_api_slot_698_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_698_wrapper_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) pol_viewer_api_slot_698_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
