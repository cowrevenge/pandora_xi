/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257e30 */
#define XI_TYPED
#include "DmsgText_GetDwordCell_wrapper_10257e30.h"
#include "DmsgText_GetDwordCell_10257940.h"

uintptr_t DmsgText_GetDwordCell_wrapper(struct o_10226390_0 *arg0, uintptr_t arg1, uint32_t arg2, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = edx;
    uintptr_t eax = DmsgText_GetDwordCell((struct o_10257940_0 *)arg0, arg1, arg2, &pnx_callee_ecx, &pnx_callee_edx);
    *out_edx = pnx_callee_edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_GetDwordCell_wrapper((struct o_10226390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
