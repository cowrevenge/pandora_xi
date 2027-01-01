/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gmtell_close_window_100a3ed0.h"
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

void gmtell_close_window(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = 0u;
    uint32_t in0_ebx = (*out_ebx);
    uint32_t in_ebx = in0_ebx;
    uint32_t eax;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10487f14u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487f14u));
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(eax)); reg_ecx = 0x10621838u; CTkMenuMng_DestroyGMTellWindow((pnx_sp0_src - 0xcu), &reg_ecx); }
        t1 = (XI_GLOBAL(uint32_t, 0x10487f10u));
        XI_GLOBAL(uint32_t, 0x10487f14u) = (uint32_t)(0u);
        xi_st8(XI_PTR(unsigned char *, 0x10485bb4u + t1 * 0x140u), (uint8_t)(0u));
    }
    XI_GLOBAL(uint32_t, 0x10487f0cu) = (uint32_t)(0u);
    *out_ebx = in_ebx;
    return;
}
