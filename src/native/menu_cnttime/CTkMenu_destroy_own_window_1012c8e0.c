/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenu_destroy_own_window_1012c8e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t CTkMenu_destroy_own_window(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0u));
    *out_esi = in_esi;
    return eax;
}
