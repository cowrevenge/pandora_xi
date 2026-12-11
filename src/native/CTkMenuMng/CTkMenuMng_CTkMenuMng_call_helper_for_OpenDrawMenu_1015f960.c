/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec_1015f980.h"

uint32_t CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(uint32_t sp0, struct CTkMenuMng *self, uint32_t arg, uint32_t esi, uint32_t saved_esi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
/*
     * Original stack layout before the call:
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (0))       : return address
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (4))   : arg
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-4))   : saved esi
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-8))   : pushed arg
     *   (uint32_t)(uintptr_t)(pnx_sp0 + (-12))  : return address for FUN_1015f980
     *
     * cow_cdecl will push the argument and return address relative to the
     * current esp, so leave esp at (uint32_t)(uintptr_t)(pnx_sp0 + (-4)) and store the saved esi there.
     */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));

    const uint32_t idx = (CTkMenuMng_ActiveDrawMenu_P16CTkMenuPrimitivec(arg, 0u, 0u, 0u, &pnx_callee_eax), 0u);

    /* The original caller restores esi after the call. */
    *out_esi = saved_esi;

    return xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u + 0x8Cu));
    return 0u;
}
