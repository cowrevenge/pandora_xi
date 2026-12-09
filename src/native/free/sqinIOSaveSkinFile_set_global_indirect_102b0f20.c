/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOSaveSkinFile_set_global_indirect_102b0f20.h"

uint32_t sqinIOSaveSkinFile_set_global_indirect(uint32_t param, uint32_t in_eax)
{
XI_GLOBAL(uint32_t, 0x103bf8d8u) = (uint8_t)((uint8_t)(param & 0xFFu));
;
    return (in_eax & 0xFFFFFF00u) | (uint8_t)(param & 0xFFu);
    return 0u;
}
