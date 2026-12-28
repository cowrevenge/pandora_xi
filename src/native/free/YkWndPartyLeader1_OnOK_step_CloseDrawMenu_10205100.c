/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step_10202d60.h"

void YkWndPartyLeader1_OnOK_step_CloseDrawMenu(uint32_t param, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
const uint32_t flag = (XI_GLOBAL(uint32_t, 0x106643A8u));
    if (flag == 0u)
    {
        return;
    }


    *out_eax = flag;
    *out_esi = param;

    *out_eax = (YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step(0x10205070u, 0x102050C0u, param, 1u, 0u, 0u, 3u, (pnx_esp - 0x20u), 0x10205070u, 0x102050C0u, param, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));

    *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));

    *out_eax = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), (*out_eax), 1u, 1u, 0u, 0u, (*out_eax), (*out_edx), (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));

    const uint32_t obj = (XI_GLOBAL(uint32_t, 0x1057823Cu));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, obj) + (8));

    *out_eax = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), (*out_edx), 1u, 1u, 0u, 0u, (*out_eax), (*out_edx), (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));

    *out_esi = saved_esi;
}
