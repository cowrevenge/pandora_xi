/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c6060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

uint32_t XiTextInputContext_getDisplayStringLen(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101c606du: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c606d;
    case 0x101c6084u: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c6084;
    case 0x101c608au: eax = (*out_eax); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c608a;
    default: break;
    }
E_101c6060:
    if (xi_ld8(self + (1684)) != 0u)
    {
E_101c606d:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3a0u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = (XiTextInputManager_copyDisplayString(XI_CAST(unsigned char *, xi_ld32(self + (1696))), 0u), 0u);
        eax = t1;
E_101c6084:
        xi_st32(self + (1680), (uint32_t)(eax));
    }
E_101c608a:
    *out_esi = in_esi;
    return xi_ld32(self + (1680));
    return eax;
}
