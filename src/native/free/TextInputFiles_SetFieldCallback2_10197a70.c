/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197a70 */
#define XI_TYPED
#include "TextInputFiles_SetFieldCallback2_10197a70.h"

/* not converted yet: FsKeyboardConfigMenu_ConfigCallback */
#ifdef XI_JUDGE32
#include "FsKeyboardConfigMenu_ConfigCallback_101978e0.h"
#define FsKeyboardConfigMenu_ConfigCallback(a0, a1, a2, a3) (FsKeyboardConfigMenu_ConfigCallback)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FsKeyboardConfigMenu_ConfigCallback(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t TextInputFiles_SetFieldCallback2(uint32_t arg0, uint32_t arg1, struct o_10197a70_2 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (FsKeyboardConfigMenu_ConfigCallback((uintptr_t)self, arg0, arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 1u;
    return eax;
}

#undef FsKeyboardConfigMenu_ConfigCallback

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SetFieldCallback2(a0, a1, a2, a3, a4, a5, a6, a7) TextInputFiles_SetFieldCallback2((a0), (a1), (struct o_10197a70_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7))
