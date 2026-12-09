/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"

void FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step(uint32_t param1, uint32_t param2)
{
/* movsx eax, byte ptr [esp + 4] */
    uint32_t eax = (param1 & 0x80u) ? (param1 | 0xFFFFFF00u) : (param1 & 0xFFu);

    /* shl eax, 4 */
    uint32_t addr = (eax << 4) + 0x1036E0F0u;

    /* mov byte ptr [eax + 0x1036e0f0], cl */
    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)param2));
}
