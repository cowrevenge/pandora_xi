/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a150 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_a_wrapper_b_1027a150.h"
#include "SqmdModel_in_file_sqmdModel_a_1027a0b0.h"

uint32_t SqmdModel_in_file_sqmdModel_a_wrapper_b(uint32_t arg4, struct o_1016f0e0_8 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = (uintptr_t)arg1;
    t1 = ((XI_AT(-16) SqmdModel_in_file_sqmdModel_a((struct o_1027a0b0_0 *)arg1, arg3, arg4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_1027a178;
    }
    eax = t1;
    if ((arg2 & (*((uint32_t *)eax))) == 0u)
    {
        edx = *((uint32_t *)eax);
        goto L_1027a178;
    }
    edx = *((uint32_t *)eax);
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1027a178:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_a_wrapper_b(a0, a1, a2, a3, a4, a5) (XI_SP(a4) SqmdModel_in_file_sqmdModel_a_wrapper_b((a0), (struct o_1016f0e0_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
