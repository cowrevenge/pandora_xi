/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_actor_get_status_101cc040.h"

uint32_t player_actor_get_status(uint32_t in_eax)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        goto L_101cc065;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
        goto L_101cc065;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    return (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u & 1u);
L_101cc065: ;
    return eax & 0xffffff00u;
    return eax;
}
