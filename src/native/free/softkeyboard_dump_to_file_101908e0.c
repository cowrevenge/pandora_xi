/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101908e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "softkeyboard_dump_to_file_101908e0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uint32_t softkeyboard_dump_to_file(uint32_t param1, uint32_t param2, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10662DCCu));

    const uint32_t result = (TextInputFiles_FileMngSubmitPath3F4Kind3(self, 0x10377CD4u, 0x10377CD4u, param1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_edx = (*out_edx);
    return result;
    return 0u;
}
