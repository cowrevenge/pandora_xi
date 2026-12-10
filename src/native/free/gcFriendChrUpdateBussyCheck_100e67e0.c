/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e67e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendChrUpdateBussyCheck_100e67e0.h"
#include "gcCacheIsBusy_100e1b50.h"

uint32_t gcFriendChrUpdateBussyCheck(unsigned char *self, uint32_t in_ecx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (gcCacheIsBusy(&pnx_callee_eax), 0u);
    t2 = in_ecx;
    if ((uint16_t)t1 != 0u)
    {
        eax = t1;
        goto L_100e6800;
    }
    ecx = t2;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (308)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e6800;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    return eax & 0xffffff00u;
L_100e6800: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
