/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102265e0 */
#define XI_TYPED
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "menu_abisortw_fn_10226180_10226180.h"

/* not converted yet: DmsgText_GetEntryPtr_wrapper */
#ifdef XI_JUDGE32
#include "DmsgText_GetEntryPtr_wrapper_10226400.h"
#ifdef XI_STACK
#define DmsgText_GetEntryPtr_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8) (DmsgText_GetEntryPtr_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define DmsgText_GetEntryPtr_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8) (DmsgText_GetEntryPtr_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void DmsgText_GetEntryPtr_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define DmsgText_GetEntryPtr_wrapper(sp, ...) (DmsgText_GetEntryPtr_wrapper)(__VA_ARGS__)
#endif
uint32_t menu_abisortw_fn_102265e0(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((XI_AT(-8) menu_abisortw_fn_10226180(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    return (DmsgText_GetEntryPtr_wrapper(-8, t1, arg1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
}

#undef DmsgText_GetEntryPtr_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102265e0(a0, a1, a2, a3, a4) (XI_SP(a3) menu_abisortw_fn_102265e0((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
