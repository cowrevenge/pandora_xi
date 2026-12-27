/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233b00 */
#define XI_TYPED
#include "quest_do_ctor_wrapper_10233b00.h"

/* not converted yet: quest_do_ctor */
#ifdef XI_JUDGE32
#include "quest_do_ctor_10233b20.h"
#define quest_do_ctor(a0, a1, a2, a3, a4, a5, a7, a8, a9) (quest_do_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void quest_do_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
uint32_t quest_do_ctor_wrapper(struct o_10231c40_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = arg3;
    *out_edx = arg1;
    *out_eax = (uint32_t)((uint32_t)(quest_do_ctor((uintptr_t)self, arg1, arg2, arg3, 0u, 0u, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx), 0u));
    *out_edx = *out_edx;
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) quest_do_ctor_wrapper((struct o_10231c40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
