/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_global_state_small_c_100e7340.h"

uint32_t friend_global_state_small_c(uint32_t param, uint32_t edx, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax = (XI_GLOBAL(uint32_t, 0x104DF770u));

    /* mov cl, byte ptr [esp + 4] */
    *out_ecx = (in_ecx & 0xFFFFFF00u) | (param & 0xFFu);

    /* mov byte ptr [eax + 0x294], cl */
    xi_st8(XI_PTR(unsigned char *, eax) + (660), (uint8_t)((uint8_t)param));

    /* mov eax, dword ptr [0x104df770] */
    eax = (XI_GLOBAL(uint32_t, 0x104DF770u));

    /* or byte ptr [eax + 0x1c4], 0x10 */
    {
        const uint32_t addr = eax + 0x1C4u;
        const uint8_t old = xi_ld8(XI_PTR(unsigned char *, addr) + (0));
        xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(old | 0x10u)));
    }

    /* edx is never written by the original; leave it as it was on entry. */
    *out_edx = in_edx;

    return eax;
    return eax;
}
