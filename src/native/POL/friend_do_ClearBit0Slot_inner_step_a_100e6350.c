/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_do_ClearBit0Slot_inner_step_a_100e6350.h"

uint32_t friend_do_ClearBit0Slot_inner_step_a(uint32_t param)
{
/* movsx eax, word ptr [esp + 4] */
    uint32_t low = param & 0xFFFFu;
    uint32_t eax = (low & 0x8000u) ? (low | 0xFFFF0000u) : low;

    /* shl eax, 8 */
    eax <<= 8;

    /* mov ecx, dword ptr [0x104df770] */
    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x104df770u));

    /* lea eax, [eax + ecx + 0xb8c] */
    eax = (uint32_t)(eax + ecx + 0xB8Cu);

    /* or dword ptr [eax], 1 */
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) | 1u));

    return eax;
    return eax;
}
