/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101908e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "softkeyboard_dump_to_file_101908e0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uint32_t softkeyboard_dump_to_file(uint32_t param1, uint32_t param2, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662DCCu));

    const uint32_t result = (TextInputFiles_FileMngSubmitPath3F4Kind3(0u, self, 0u), 0u);

    *out_edx = in_edx;
    return result;
    return 0u;
}
