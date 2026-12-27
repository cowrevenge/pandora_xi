/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101234c0 */
#define XI_TYPED
#include "getKeyboardDirHMap_shared_step_a_wrapper_101234c0.h"

/* not converted yet: getKeyboardDirHMap_shared_step_a_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_shared_step_a_wrapper_shared_step_101210f0.h"
#define getKeyboardDirHMap_shared_step_a_wrapper_shared_step(a0, a1) (getKeyboardDirHMap_shared_step_a_wrapper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_shared_step_a_wrapper_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: getKeyboardDirHMap_shared_step_a */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_shared_step_a_10121310.h"
#define getKeyboardDirHMap_shared_step_a(a0, a1) (getKeyboardDirHMap_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_shared_step_a(uintptr_t, uintptr_t *);
#endif
void getKeyboardDirHMap_shared_step_a_wrapper(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    char cVar1;
    getKeyboardDirHMap_shared_step_a_wrapper_shared_step(param_1, &pnx_callee_eax);
    cVar1 = (char)((uint32_t)pnx_callee_eax);
    if (cVar1 != '\0')
    {
        getKeyboardDirHMap_shared_step_a(in_esi, &pnx_callee_eax);
        cVar1 = (char)((uint32_t)pnx_callee_eax);
        if (cVar1 != '\0')
        {
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef getKeyboardDirHMap_shared_step_a_wrapper_shared_step
#undef getKeyboardDirHMap_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_shared_step_a_wrapper(a0, a1, a2, a3, a4) getKeyboardDirHMap_shared_step_a_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
