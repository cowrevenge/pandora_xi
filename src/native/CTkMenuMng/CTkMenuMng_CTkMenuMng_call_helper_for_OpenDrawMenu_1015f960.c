/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"

uint32_t CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(struct CTkMenuMng *self, uint32_t arg, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
/*
     * Original stack layout before the call:
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(0))       : return address
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(4))   : arg
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-4))   : saved esi
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-8))   : pushed arg
     *   (uint32_t)(pnx_sp0_src + (uint32_t)(-12))  : return address for FUN_1015f980
     *
     * cow_cdecl will push the argument and return address relative to the
     * current esp, so leave esp at (uint32_t)(pnx_sp0_src + (uint32_t)(-4)) and store the saved esi there.
     */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    const uint32_t idx = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(arg, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    /* The original caller restores esi after the call. */
    *out_esi = saved_esi;

    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u + 0x8Cu));
    return 0u;
}
