/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_YkWndTrack_wraps_CloseDrawMenu_101fb9a0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void YkWndTrack_YkWndTrack_wraps_CloseDrawMenu(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663894u)) + 8u));
    CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t1, 1u, 1u, (*out_eax), in_edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
    return;
}
