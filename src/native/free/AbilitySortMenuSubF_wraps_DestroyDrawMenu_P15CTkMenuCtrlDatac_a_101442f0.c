/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101442f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a_101442f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x17u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x16u))));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x15u), (uint8_t)((uint8_t)t1));
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    eax = t3;
    return eax;
}
