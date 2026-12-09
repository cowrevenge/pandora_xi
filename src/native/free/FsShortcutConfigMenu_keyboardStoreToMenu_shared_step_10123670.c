/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_keyboardStoreToMenu_shared_step_10123670.h"

uint32_t FsShortcutConfigMenu_keyboardStoreToMenu_shared_step(uint32_t arg)
{
uint32_t eax = (uint32_t)(int32_t)(int16_t)arg;   /* movsx eax, word ptr [esp + 4] */
    eax = (uint32_t)(eax + eax * 2u);                 /* lea eax, [eax + eax*2] */

    const uint32_t addr = (uint32_t)(eax * 2u + 0x1036d6b0u);
    return (eax & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, addr) + (0)); /* mov al, byte ptr [eax*2 + 0x1036d6b0] */
    return eax;
}
