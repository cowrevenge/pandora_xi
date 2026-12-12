/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101de6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarSellCtrl_OnDestroy_101de6f0.h"

void YkWndBazarSellCtrl_OnDestroy(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101de6fau: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101de6fa;
    case 0x101de6ffu: eax = machine_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101de6ff;
    default: break;
    }
E_101de6f0:
    if (xi_ld8(self + (19)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (19));
E_101de6fa:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(void))(uintptr_t)0x100e0210u)();
        t1 = machine_edx;
        edx = t1;
    }
E_101de6ff:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
