/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233b00 */
#define XI_TYPED
#include "quest_do_ctor_wrapper_10233b00.h"
#include "quest_do_ctor_10233b20.h"

uintptr_t quest_do_ctor_wrapper(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx, struct o_10233b00_10 *arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = arg3;
    *out_edx = arg1;
    t1 = ((XI_AT(-16) quest_do_ctor((struct o_10233b20_0 *)arg_0x4, arg1, arg2, arg3, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_ctor_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) quest_do_ctor_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (struct o_10233b00_10 *)(uintptr_t)(a10))))
