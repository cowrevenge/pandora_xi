/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c8c0 */
#define XI_TYPED
#include "YmGetMem_FUi8MEM_MODEPc_wrapper_1002c8c0.h"
#include "Mem_AllocFromArea_10028fd0.h"

void YmGetMem_FUi8MEM_MODEPc_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t *eax;
    uint32_t *t1;
    uint32_t t2;
    *out_eax = param_1;
    {
        l_4.f_0 = 0u;
        t1 = ((uint32_t *)(XI_AT(-16) Mem_AllocFromArea(((void *)(*out_ecx)), param_1, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
    }
    eax = t1;
    t2 = eax[-2] | 2u;
    eax[-2] = t2;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMem_FUi8MEM_MODEPc_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) YmGetMem_FUi8MEM_MODEPc_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
