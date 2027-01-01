/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b4a1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"

uint32_t free_GetLinkerVersion_1031b4a1(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
    case 0x1031b4b8u: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4b8;
    case 0x1031b4bfu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4bf;
    case 0x1031b4ccu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4cc;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x4u), (XI_GLOBAL(uint32_t, 0x1032914cu)), 0x10u, 0u, 0u, 0u, 1u, 0u);
    eax = t2;
    t3 = xi_ld16(XI_PTR(unsigned char *, eax));
    if ((uint16_t)t3 == 0x5a4du)
    {
    E_1031b4b8: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x3cu));
    E_1031b4bf: ;
            xi_st8(XI_PTR(unsigned char *, arg1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x1au))));
            t4 = xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x1bu));
            xi_st8(XI_PTR(unsigned char *, arg1 + 1u), (uint8_t)((uint8_t)t4));
            eax = (eax + ecx & 0xffffff00u) | t4;
        }
    }
    E_1031b4cc: ;
    *out_esi = in_esi;
    return eax;
}
