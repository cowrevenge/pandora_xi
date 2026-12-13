/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogStorageMenu_open_10145c70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

void MogStorageMenu_open(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(self + (20), (uint32_t)(arg1));
    if (arg1 != 0u) goto L_10145c91;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371674u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371674u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
L_10145c91: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371634u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371634u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
