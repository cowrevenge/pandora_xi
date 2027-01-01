/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbFormUseEnd_100e7fb0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"

uint32_t gcFriendPolDbFormUseEnd(uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t ecx;

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x808u), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5f0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5f0u));
        goto L_100e7fd9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x5f0u));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (eax != 2u) goto L_100e7fd9;
    { reg_ecx = ecx; reg_edx = in_edx; { gcFriendPolDbFormRelease(eax, (pnx_sp0_src - 0x0u), &reg_ecx, &reg_edx); return 0u; } }
L_100e7fd9: ;
    return eax;
}
