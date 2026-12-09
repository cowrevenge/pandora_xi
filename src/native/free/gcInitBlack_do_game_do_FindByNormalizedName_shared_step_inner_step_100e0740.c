/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step_100e0740.h"

uint32_t gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step()
{
uint32_t eax;
    uint32_t ecx;

    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a8u;
L_100e074e: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == 0xffffu) goto L_100e0762;
    if ((int32_t)(eax + 1u) < 300)
    {
        eax = eax + 1u;
        ecx = ecx + 0x1cu;
        goto L_100e074e;
    }
    eax = eax + 1u;
    eax = 0xffffffffu;
L_100e0762: ;
    return eax;
    return eax;
}
