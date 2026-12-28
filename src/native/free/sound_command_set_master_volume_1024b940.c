/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024b940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_master_volume_1024b940.h"

uint32_t sound_command_set_master_volume(uint32_t arg1, uint32_t in_df)
{
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1024b95c;
    }
    edi = (XI_GLOBAL(uint32_t, 0x106690bcu));
    eax = 0u;
    ecx = 0x400u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)(eax);
L_1024b95c: ;
    if ((int32_t)eax < 1024)
    {
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x106690bcu))), (uint32_t)(0u));
    }
    return (uint32_t)(eax);
}
