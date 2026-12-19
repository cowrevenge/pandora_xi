/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbFormUseEnd_100e7fb0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"

void gcFriendPolDbFormUseEnd(uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2056), (uint32_t)(1u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1520)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1520));
        goto L_100e7fd9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (1520));
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (eax != 2u) goto L_100e7fd9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    gcFriendPolDbFormRelease(eax, &pnx_callee_ecx, &pnx_callee_edx); return;
L_100e7fd9: ;
    return;
}
