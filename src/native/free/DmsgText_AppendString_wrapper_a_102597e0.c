/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102597e0 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_a_102597e0.h"
#include "DmsgText_AppendString_wrapper_a_inner_step_10258fc0.h"

/* not converted yet: DmsgText_AppendString */
#ifdef XI_JUDGE32
#include "DmsgText_AppendString_10259410.h"
#define DmsgText_AppendString(a0, a1, a2, a3, a4, a5, a7, a8) (DmsgText_AppendString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void DmsgText_AppendString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t DmsgText_AppendString_wrapper_a(struct o_102597e0_0 *self, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (arg2 == 0xFFFFFFFFu)
    {
        return 0u;
    }
    uintptr_t r = (DmsgText_AppendString_wrapper_a_inner_step(arg0, arg1, arg2, &pnx_callee_eax), pnx_callee_eax);
    r = (uint32_t)((uint32_t)(DmsgText_AppendString((uintptr_t)self, r, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    return (uint32_t)r;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper_a(a0, a1, a2, a3, a4) DmsgText_AppendString_wrapper_a((struct o_102597e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
