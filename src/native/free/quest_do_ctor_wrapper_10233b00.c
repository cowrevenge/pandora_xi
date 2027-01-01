/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233b00 */
#define XI_TYPED
#include "quest_do_ctor_wrapper_10233b00.h"
#include "quest_do_ctor_10233b20.h"

uint32_t quest_do_ctor_wrapper(struct o_10233b00_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = arg3;
    *out_edx = arg1;
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-16) quest_do_ctor((struct o_10233b20_0 *)self, arg1, arg2, arg3, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), 0u));
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) quest_do_ctor_wrapper((struct o_10233b00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
