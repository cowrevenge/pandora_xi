/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1fb0 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_call_helper_101a1fb0.h"

/* not converted yet: TextInputFiles_ValidateRecord6x3D */
#ifdef XI_JUDGE32
#include "TextInputFiles_ValidateRecord6x3D_101a1840.h"
#ifdef XI_STACK
#define TextInputFiles_ValidateRecord6x3D(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(TextInputFiles_ValidateRecord6x3D)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define TextInputFiles_ValidateRecord6x3D(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(TextInputFiles_ValidateRecord6x3D)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t TextInputFiles_ValidateRecord6x3D(uintptr_t, uintptr_t, uintptr_t *);
#define TextInputFiles_ValidateRecord6x3D(sp, ...) (TextInputFiles_ValidateRecord6x3D)(__VA_ARGS__)
#endif
void FsMacroContainer_FsMacroContainer_call_helper(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    *out_edi = 20u;
    uintptr_t this;
    uint32_t iVar1;
    iVar1 = 0x14;
    this = (uint32_t)(param_2 + 4);
    do
    {
        ((uint32_t)TextInputFiles_ValidateRecord6x3D(-12, (uintptr_t)((struct o_101a1e20_v237 *)this), (*out_edx), out_eax));
        this = (uintptr_t)((((struct o_101a1e20_v237 *)this) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

#undef TextInputFiles_ValidateRecord6x3D

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_call_helper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsMacroContainer_FsMacroContainer_call_helper((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
