/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b4a1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_GetLinkerVersion_1031b4a1_1031b4a1.h"

void free_GetLinkerVersion_1031b4a1(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1031b4b8u: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4b8;
    case 0x1031b4bfu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4bf;
    case 0x1031b4ccu: eax = in_eax; ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1031b4cc;
    default: break;
    }
E_1031b4a1:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032914cu)), 0x10u, 0u, 0u, 0u, 1u, 0u);   /* kernel32.dll!GetModuleHandleA */
    if (xi_ld16(XI_PTR(unsigned char *, t1) + (0)) == 0x5a4du)
    {
        eax = t1;
E_1031b4b8:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (60)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
E_1031b4bf:
            xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x1au))));
            xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ecx + 0x1bu))));
        }
    }
E_1031b4cc:
    *out_esi = in_esi;
    return;
}
