/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditor_global_state_small_a_101a6160.h"
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"

uint32_t FsMacroEditor_global_state_small_a(uint32_t arg0, uint32_t arg1, uint32_t eax_in, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
uint32_t al = (uint32_t)(uint8_t)arg_0x8;
    uint32_t eax = (eax_in & 0xFFFFFF00u) | al;

    if (al == 0u)
    {
        *out_edx = (*out_edx);
        return eax;
    }

    *out_ecx = (XI_GLOBAL(uint32_t, 0x10662794u));

    *out_eax = (TextInputFiles_ClearRecord6x3D_wrapper(XI_CAST(unsigned char *, (*out_ecx))), 0u);

    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
