/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CloseDrawMenu_wrapper_101ec040.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void CTkMenuMng_CloseDrawMenu_wrapper(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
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

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu)) + 8u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066369cu));
    t2 = (XI_GLOBAL(uint32_t, 0x1066369cu));
    t3 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, 0u, t1, 1u, 1u, (*out_eax), in_edx, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
