/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DeleteFile_101be670.h"

uint32_t TextInputFiles_DeleteFile(uint32_t param, uint32_t eax, uint32_t edx, uint32_t r, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329124u));

    /* Original sets eax to the argument before pushing it and calling. */
    *out_eax = param;

    /* DeleteFileA is a Windows API function: stdcall, callee pops its argument. */
    *out_eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));

    /*
       After the call, eax contains the imported function's return value.
       The following sequence:
           neg eax
           sbb eax, eax
           and eax, 2
           dec eax
       maps:
           eax == 0      -> 0xFFFFFFFF
           eax != 0      -> 0x00000001
    */
    const uint32_t result = (r != 0u) ? 1u : 0xFFFFFFFFu;

    /* edx is not modified by the post-call instructions; preserve whatever the call left. */
    *out_edx = (*out_edx);

    return result;
    return eax;
}
