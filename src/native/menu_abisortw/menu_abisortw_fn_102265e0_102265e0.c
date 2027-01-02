/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102265e0 */
#define XI_TYPED
#include "menu_abisortw_fn_102265e0_102265e0.h"
#include "DmsgText_GetEntryPtr_wrapper_10226400.h"
#include "menu_abisortw_fn_10226180_10226180.h"

uintptr_t menu_abisortw_fn_102265e0(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10224640_v685 *t1;
    uintptr_t t2;
    t1 = ((XI_AT(-8) menu_abisortw_fn_10226180(&pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_10224640_v685 *)pnx_callee_eax));
    t2 = (*out_edx);
    return ((XI_AT(-8) DmsgText_GetEntryPtr_wrapper((struct o_10223b80_0 *)t1, arg1, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102265e0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_abisortw_fn_102265e0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
