/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101229b0 */
#define XI_TYPED
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_101229b0.h"

/* not converted yet: getKeyboardDirHMap_shared_step_c */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_shared_step_c_10121200.h"
#define getKeyboardDirHMap_shared_step_c(a0, a1) (getKeyboardDirHMap_shared_step_c)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_shared_step_c(uintptr_t, uintptr_t *);
#endif
/* not converted yet: getKeyboardDirHMap_shared_step_b */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_shared_step_b_10121530.h"
#define getKeyboardDirHMap_shared_step_b(a0, a1) (getKeyboardDirHMap_shared_step_b)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_shared_step_b(uintptr_t, uintptr_t *);
#endif
/* not converted yet: getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step */
#ifdef XI_JUDGE32
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step_10121ea0.h"
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(a0, a1) (getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(uintptr_t, uintptr_t *);
#endif
void getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = (getKeyboardDirHMap_shared_step_c(4u, out_eax), (uint32_t)(*out_eax));
    if (cVar1 != '\0')
    {
        cVar1 = (getKeyboardDirHMap_shared_step_b(4u, out_eax), (uint32_t)(*out_eax));
        if (cVar1 != '\0')
        {
            cVar1 = (getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step(param_1, out_eax), (uint32_t)(*out_eax));
            if (cVar1 != '\0')
            {
                *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
                return;
            }
        }
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

#undef getKeyboardDirHMap_shared_step_c
#undef getKeyboardDirHMap_shared_step_b
#undef getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d(a0, a1, a2, a3) getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_d((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
