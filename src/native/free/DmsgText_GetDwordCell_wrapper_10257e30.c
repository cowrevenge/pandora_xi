/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257e30 */
#define XI_TYPED
#include "DmsgText_GetDwordCell_wrapper_10257e30.h"

/* not converted yet: DmsgText_GetDwordCell */
#ifdef XI_JUDGE32
#include "DmsgText_GetDwordCell_10257940.h"
#define DmsgText_GetDwordCell(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(DmsgText_GetDwordCell)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t DmsgText_GetDwordCell(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t DmsgText_GetDwordCell_wrapper(struct o_10257e30_0 *arg0, uintptr_t arg1, uint32_t arg2, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = DmsgText_GetDwordCell((uintptr_t)arg0, arg1, arg2, &pnx_callee_ecx, &pnx_callee_edx);
    *out_edx = pnx_callee_edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordCell_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_GetDwordCell_wrapper((struct o_10257e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
