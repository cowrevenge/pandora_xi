/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6160 */
#define XI_TYPED
#include "FsMacroEditor_global_state_small_a_101a6160.h"

/* not converted yet: TextInputFiles_ClearRecord6x3D_wrapper */
#ifdef XI_JUDGE32
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"
#define TextInputFiles_ClearRecord6x3D_wrapper(a0) (TextInputFiles_ClearRecord6x3D_wrapper)((unsigned char *)(uintptr_t)(a0))
#else
extern void TextInputFiles_ClearRecord6x3D_wrapper(uintptr_t);
#endif
uint32_t FsMacroEditor_global_state_small_a(uint32_t arg0, uint32_t arg1, uint32_t eax_in, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t al = (uint32_t)((uint8_t)arg_0x8);
    uint32_t eax = (eax_in & 0xFFFFFF00u) | al;
    if (al == 0u)
    {
        *out_edx = (uint32_t)(*out_edx);
        return eax;
    }
    *out_ecx = (uintptr_t)g_10662794;
    *out_eax = (TextInputFiles_ClearRecord6x3D_wrapper((uintptr_t)((struct o_10077a00_v1 *)(*out_ecx))), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return eax;
}

#undef TextInputFiles_ClearRecord6x3D_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditor_global_state_small_a(a0, a1, a2, a3, a4, a5, a6, a7) FsMacroEditor_global_state_small_a((a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
