/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendPolDbFormUseEnd_100e7fb0.h"
#include "gcFriendPolDbFormRelease_100e8160.h"

uint32_t gcFriendPolDbFormUseEnd(uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    gcFriendPolDbFormRelease(eax, pnx_esp, &pnx_callee_ecx, &pnx_callee_edx); return (uint32_t)(eax);
L_100e7fd9: ;
    return (uint32_t)(eax);
}
