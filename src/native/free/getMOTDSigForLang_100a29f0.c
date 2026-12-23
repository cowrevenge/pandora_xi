/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a29f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getMOTDSigForLang_100a29f0.h"

void getMOTDSigForLang(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x100a29fau: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a29fa;
    case 0x100a2a01u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a2a01;
    case 0x100a2a05u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a2a05;
    case 0x100a2a0cu: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a2a0c;
    case 0x100a2a15u: eax = in_eax; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100a2a15;
    default: break;
    }
E_100a29f0:
    if (xi_ld32(self + (72)) != 0u)
    {
        eax = xi_ld32(self + (72));
E_100a29fa:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) == 0u)
        {
E_100a2a01:
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0xffu));
        }
    }
E_100a2a05:
    if (xi_ld32(self + (84)) != 0u)
    {
        eax = xi_ld32(self + (84));
E_100a2a0c:
        t1 = xi_ld32(self + (72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1));
    }
E_100a2a15:
    xi_st8(self + (88), (uint8_t)(0xeu));
    *out_esi = in_esi;
    return;
}
