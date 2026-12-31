/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123520 */
#define XI_TYPED
#include "FsKeyboard_do_is_plain_key_down_wrapper_10123520.h"
#include "FsKeyboard_is_plain_key_down_wrapper_101235b0.h"
#include "FsKeyboard_is_plain_key_down_wrapper_a_10123570.h"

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
void FsKeyboard_do_is_plain_key_down_wrapper(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (getKeyboardDirHMap_shared_step_c(param_1, out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        cVar1 = (getKeyboardDirHMap_shared_step_b(in_esi, out_eax), (uint32_t)(*out_eax));
        if (cVar1 == '\0')
        {
            cVar1 = ((XI_AT(-12) FsKeyboard_is_plain_key_down_wrapper(4u, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
            if (cVar1 == '\0')
            {
                cVar1 = ((XI_AT(-12) FsKeyboard_is_plain_key_down_wrapper_a(4u, in_esi, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
                if (cVar1 == '\0')
                {
                    *out_eax = 0;
                    return;
                }
            }
        }
    }
    *out_eax = 1;
    return;
}

#undef getKeyboardDirHMap_shared_step_c
#undef getKeyboardDirHMap_shared_step_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboard_do_is_plain_key_down_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsKeyboard_do_is_plain_key_down_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
