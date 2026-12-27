/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101442d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b_101442d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(self + (21));
    xi_st8(self + (22), (uint8_t)(xi_ld8(self + (20))));
    t2 = xi_ld32(self + (8));
    xi_st8(self + (23), (uint8_t)((uint8_t)t1));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
