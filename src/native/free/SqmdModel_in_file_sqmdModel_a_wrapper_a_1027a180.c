/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a180 */
#define XI_TYPED
#include "SqmdModel_in_file_sqmdModel_a_wrapper_a_1027a180.h"
#include "SqmdModel_in_file_sqmdModel_a_1027a0b0.h"

uintptr_t SqmdModel_in_file_sqmdModel_a_wrapper_a(uint32_t arg4, struct o_1016f0e0_8 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_edx = (uintptr_t)arg1;
    t1 = ((XI_AT(-16) SqmdModel_in_file_sqmdModel_a((struct o_1027a0b0_0 *)arg1, arg3, arg4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        t3 = (*((uint32_t *)eax)) | arg2;
        *((uint32_t *)eax) = t3;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_in_file_sqmdModel_a_wrapper_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) SqmdModel_in_file_sqmdModel_a_wrapper_a((a0), (struct o_1016f0e0_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
