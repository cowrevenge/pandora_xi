/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102051d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_OnOK_step_SetModeFwd_102051d0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "YkWndPartyLeader1_fn_10202d30_10202d30.h"

void YkWndPartyLeader1_OnOK_step_SetModeFwd(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (YkWndPartyLeader1_fn_10202d30(0x10205160u, arg1, 1u, 0u, 0u, 1u, 0u, 0u), 0u);
        t1 = machine_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        *out_eax = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 1u, 1u, 0u, 0u, eax, 0x10621838u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057823cu))) + (8));
        (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 1u, 1u, 0u, 0u, eax, 0x10621838u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
}
