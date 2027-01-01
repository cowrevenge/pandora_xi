/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_10205100.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step_10202d60.h"

void YkWndPartyLeader1_OnOK_step_CloseDrawMenu(uint32_t param, uint32_t in_esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
        *out_edx = in_edx;
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(3u)); (YkWndPartyLeader1_OnOK_step_CloseDrawMenu_inner_step(0x10205070u, 0x102050c0u, param, 1u, 0u, 0u, (*out_esi), (pnx_sp0_src - 0x24u), 0x10205070u, 0x102050c0u, param, 1u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t1 = (*out_edx);
        edx = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, param + 8u));
        *out_eax = t2;
        t3 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t2, 1u, 1u, (*out_eax), edx, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx);
        eax = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu)) + 8u));
        CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t4, 1u, 1u, (*out_eax), t4, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_ecx, out_edx);
    }
    *out_esi = in_esi;
    return;
}
