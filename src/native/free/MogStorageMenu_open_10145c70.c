/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogStorageMenu_open_10145c70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t MogStorageMenu_open(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg1));
    if (arg1 != 0u) goto L_10145c91;
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x10371674u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    return reg_eax;
L_10145c91: ;
    { pnx_callee_eax = reg_eax; CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x10371634u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    return reg_eax;
}
