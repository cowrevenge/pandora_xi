/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e75f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendValidCheck_100e75f0.h"

uint32_t gcFriendValidCheck(uint32_t param_1)
{
/* mov eax, [esp+4] -> eax = param_1 */
    /* mov al, byte ptr [eax + 0x98] -> low byte of eax replaced by *(uint8_t*)(param_1 + 0x98), upper 24 bits unchanged */
    uint32_t eax = (param_1 & 0xFFFFFF00u) | xi_ld8(XI_PTR(unsigned char *, param_1) + (152));
    /* and al, 1 -> low byte &= 1, upper bytes unchanged */
    eax = (eax & 0xFFFFFF00u) | ((uint8_t)eax & 1u);
    return eax;
    return eax;
}
