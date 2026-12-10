/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ClearRecord6x3D_wrapper_101a2b40.h"
#include "TextInputFiles_ClearRecord6x3D_101a17e0.h"

void TextInputFiles_ClearRecord6x3D_wrapper(unsigned char *self)
{
    uint32_t esi = 0u;
esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    uint32_t count = 0x14u;

    do {
        (TextInputFiles_ClearRecord6x3D(esi), 0u);
        esi += 0x17cu;
        --count;
    } while (count != 0u);
}
