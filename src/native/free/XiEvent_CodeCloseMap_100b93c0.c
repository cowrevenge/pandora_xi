/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b93c0 */
#define XI_TYPED
#include "XiEvent_CodeCloseMap_100b93c0.h"

/* not converted yet: XiEvent_XiEvent_close_map_window */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#ifdef XI_STACK
#define XiEvent_XiEvent_close_map_window(sp, a0, a2) (XiEvent_XiEvent_close_map_window)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define XiEvent_XiEvent_close_map_window(sp, a0, a2) (XiEvent_XiEvent_close_map_window)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void XiEvent_XiEvent_close_map_window(uintptr_t, uintptr_t *);
#define XiEvent_XiEvent_close_map_window(sp, ...) (XiEvent_XiEvent_close_map_window)(__VA_ARGS__)
#endif
void XiEvent_CodeCloseMap(struct o_100afec0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (*out_ecx);
    (XiEvent_XiEvent_close_map_window(-4, in_eax, out_edx), 0u);
    param_1->f_256 = (uint16_t)(param_1->f_256 + 1);
    return;
}

#undef XiEvent_XiEvent_close_map_window

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCloseMap(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_CodeCloseMap((struct o_100afec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
