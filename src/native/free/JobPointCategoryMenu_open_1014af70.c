/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014af70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenu_open_1014af70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void JobPointCategoryMenu_open(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
;
    switch (pnx_entry)
    {
    case 0x1014af91u:  goto E_1014af91;
    default: break;
    }
E_1014af70:
    xi_st8(self + (84), (uint8_t)((uint8_t)arg1));
    xi_st32(self + (88), (uint32_t)(0u));

    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371a10u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371a10u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_1014af91:
    return;
}
