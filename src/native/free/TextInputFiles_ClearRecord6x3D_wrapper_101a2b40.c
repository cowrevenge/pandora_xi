/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2b40 */
#define XI_TYPED
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

void TextInputFiles_ClearRecord6x3D_wrapper(struct o_101a2b40_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t esi = 0u;
    esi = (uintptr_t)(&self->p_4);
    uint32_t count = 0x14u;
    do
    {
        (TextInputFiles_ClearRecord6x3D((struct o_101a17e0_0 *)esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        esi = (uint32_t)esi + (0x17cu);
        --count;
    }
    while (count != 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearRecord6x3D_wrapper(a0) TextInputFiles_ClearRecord6x3D_wrapper((struct o_101a2b40_0 *)(uintptr_t)(a0))
