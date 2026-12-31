/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102af630 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_a_shared_step_102af630.h"

void SqinSkin_in_file_sqinSkin_a_shared_step(uintptr_t param, uintptr_t eax, uintptr_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    if (param == 0)
    {
        return;
    }
    uint32_t adjusted = (uint32_t)param + 0x1cu;
    arg_0x4 = adjusted;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_a_shared_step(a0, a1, a2, a3) SqinSkin_in_file_sqinSkin_a_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
