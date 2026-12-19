/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicOpenMenu_1022b220.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KaMenuMagicSel_Create_1022c3a0.h"

void KaMenuMagicOpenMenu(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10386934u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10386934u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        (KaMenuMagicSel_Create(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))), arg1, arg2, arg3, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
