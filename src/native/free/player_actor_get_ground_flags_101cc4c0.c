/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_actor_get_ground_flags_101cc4c0.h"
#include "player_actor_get_ground_flags_read_members_helper_1009ab20.h"

uint32_t player_actor_get_ground_flags(uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10485f7au)) == 0u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
        goto L_101cc4e4;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint32_t, 0x10485f7au));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u)) == 0u)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_101cc4e4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)eax * 4u));
    eax = (uint32_t)(int16_t)eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (player_actor_get_ground_flags_read_members_helper(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
    return (t1 & 0xffffff00u) | (uint8_t)t1 == 1u;
L_101cc4e4: ;
    return eax & 0xffffff00u;
    return eax;
}
