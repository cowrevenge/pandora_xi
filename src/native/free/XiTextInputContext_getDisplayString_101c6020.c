/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

uint32_t XiTextInputContext_getDisplayString(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101c6033u: self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6033;
    case 0x101c6044u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6044;
    case 0x101c6050u: in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, in_eax - 0x3a0u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6050;
    default: break;
    }
E_101c6020:
    if (xi_ld8(self + (1684)) != 0u)
    {
E_101c6033:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3a0u);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiTextInputManager_copyDisplayString(XI_CAST(unsigned char *, xi_ld32(self + (1696))), 0u), 0u);
        eax = t1;
E_101c6044:
        xi_st32(self + (1680), (uint32_t)(eax));
    }
E_101c6050:
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3a0u);
    return eax;
}
