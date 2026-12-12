/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_Close_10140e40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void CTkMoneyCtrl_Close(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10140e4au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140e4a;
    case 0x10140e53u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140e53;
    default: break;
    }
E_10140e40:
    if (xi_ld32(self + (52)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (52));
E_10140e4a:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        ((uint32_t (*)(uint32_t))(uintptr_t)(eax))((uint32_t)(uintptr_t)(self));
        t1 = machine_edx;
        xi_st32(self + (52), (uint32_t)(0u));
        edx = t1;
    }
E_10140e53:
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_esi = in_esi;
    return;
}
