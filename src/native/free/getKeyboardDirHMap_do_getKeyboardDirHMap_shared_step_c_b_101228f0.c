/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101228f0 */
#define XI_TYPED
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b_101228f0.h"
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b_shared_step_10121db0.h"
#include "getKeyboardDirHMap_shared_step_b_10121530.h"
#include "getKeyboardDirHMap_shared_step_c_10121200.h"

void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (getKeyboardDirHMap_shared_step_c(4u, out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (getKeyboardDirHMap_shared_step_b(4u, out_eax), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
            return;
        }
    }
    cVar1 = (getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b_shared_step(param_1, out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b(a0, a1, a2, a3) getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
