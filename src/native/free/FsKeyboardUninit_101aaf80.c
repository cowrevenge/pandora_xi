/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aaf80 */
#define XI_TYPED
#include "FsKeyboardUninit_101aaf80.h"

/* not converted yet: FsKeyboard_fsUninitKeyboard */
#ifdef XI_JUDGE32
#include "FsKeyboard_fsUninitKeyboard_100f7a50.h"
#ifdef XI_STACK
#define FsKeyboard_fsUninitKeyboard(sp, a0, a2) (FsKeyboard_fsUninitKeyboard)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define FsKeyboard_fsUninitKeyboard(sp, a0, a2) (FsKeyboard_fsUninitKeyboard)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void FsKeyboard_fsUninitKeyboard(uintptr_t, uintptr_t *);
#define FsKeyboard_fsUninitKeyboard(sp, ...) (FsKeyboard_fsUninitKeyboard)(__VA_ARGS__)
#endif
void FsKeyboardUninit(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    if (param_1 == 0x19)
    {
        if (param_2 == 0)
        {
            *out_eax = (FsKeyboard_fsUninitKeyboard(-8, 0u, &pnx_callee_edx), 0u);
            *out_eax = 1;
            return;
        }
        *out_eax = (FsKeyboard_fsUninitKeyboard(-8, 1u, &pnx_callee_edx), 0u);
    }
    *out_eax = 1;
    return;
}

#undef FsKeyboard_fsUninitKeyboard

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardUninit(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsKeyboardUninit((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
