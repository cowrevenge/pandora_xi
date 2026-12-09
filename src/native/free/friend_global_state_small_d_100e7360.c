/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_global_state_small_d_100e7360.h"

uint32_t friend_global_state_small_d(uint32_t param_1, uint32_t in_ecx, uint32_t *out_ecx)
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104DF770u));

    /* mov cl, byte ptr [esp + 4] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (uint8_t)param_1;

    /* mov byte ptr [eax + 0x295], cl */
    xi_st8(XI_PTR(unsigned char *, eax) + (661), (uint8_t)((uint8_t)param_1));

    /* mov eax, dword ptr [0x104df770] */
    eax = (XI_GLOBAL(uint32_t, 0x104DF770u));

    /* or byte ptr [eax + 0x1c4], 0x20 */
    {
        const uint32_t addr = eax + 0x1C4u;
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, addr) + (0)) | 0x20u)));
    }

    return eax;
    return eax;
}
