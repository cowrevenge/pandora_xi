/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017670 */
#define XI_TYPED
#include "App_SetGlobalAndClearCamera_10017670.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "Camera_ClearByte0A_10014ce0.h"

/* not converted yet: item_data_files_close */
#ifdef XI_JUDGE32
#include "item_data_files_close_10010520.h"
#ifdef XI_STACK
#define item_data_files_close(sp, a0, a2, a3, a4) (item_data_files_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define item_data_files_close(sp, a0, a2, a3, a4) (item_data_files_close)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void item_data_files_close(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_data_files_close(sp, ...) (item_data_files_close)(__VA_ARGS__)
#endif
void App_SetGlobalAndClearCamera(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10014ce0_10017670(void);
XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (item_data_files_close(-4, (*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (App_SetGlobalAndClearCamera_set_global_helper(1u), 0u);
pnx_tail_10014ce0_10017670();
    return;
    return;
}

#undef item_data_files_close

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SetGlobalAndClearCamera(a0, a1, a2, a3) (XI_SP(a0) App_SetGlobalAndClearCamera((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
