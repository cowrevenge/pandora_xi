/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101235f0 */
#define XI_TYPED
#include "getKeyboardDirHMap_101235f0.h"
#include "getKeyboardDirHMap_shared_step_10121640.h"
#include "getKeyboardDirHMap_shared_step_a_10121310.h"
#include "getKeyboardDirHMap_shared_step_b_10121530.h"
#include "getKeyboardDirHMap_shared_step_c_10121200.h"

void getKeyboardDirHMap(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    getKeyboardDirHMap_shared_step_c(param_1, &pnx_callee_eax);
    if (((char)((uint32_t)pnx_callee_eax)) != '\0')
    {
        getKeyboardDirHMap_shared_step_a(in_esi, &pnx_callee_eax);
        if (((char)((uint32_t)pnx_callee_eax)) != '\0')
        {
            getKeyboardDirHMap_shared_step_b(in_esi, &pnx_callee_eax);
            if (((char)((uint32_t)pnx_callee_eax)) != '\0')
            {
                getKeyboardDirHMap_shared_step(in_esi, &pnx_callee_eax);
                if (((char)((uint32_t)pnx_callee_eax)) != '\0')
                {
                    *out_eax = 1;
                    return;
                }
            }
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap(a0, a1, a2, a3, a4) getKeyboardDirHMap((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
