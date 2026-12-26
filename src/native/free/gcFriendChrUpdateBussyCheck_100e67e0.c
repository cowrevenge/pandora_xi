/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e67e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendChrUpdateBussyCheck_100e67e0.h"
#include "gcCacheIsBusy_100e1b50.h"

uint32_t gcFriendChrUpdateBussyCheck(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (gcCacheIsBusy(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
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
