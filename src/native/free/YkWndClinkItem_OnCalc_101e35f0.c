/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e35f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OnCalc_101e35f0.h"

void YkWndClinkItem_OnCalc(unsigned char *self, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = xi_ld32(self + (104));
        goto L_101e3600;
    }
    eax = xi_ld32(self + (104));
    if (eax != 1u) goto L_101e3605;
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101e3730u)(eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
L_101e3600: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101e3b40u)(eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
L_101e3605: ;
    return;
}
