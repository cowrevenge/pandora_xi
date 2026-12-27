/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10144660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_read_members_indirect_10144660.h"

uint32_t game_read_members_indirect(uint32_t *param, uint32_t eax)
{
/* xor eax, eax clears all of eax; then mov al loads the byte, leaving upper bits zero. */
    return (uint32_t)(uintptr_t)((uint32_t)(*(uint8_t *)((char *)(param) + 272040576u)));
    return 0u;
}
