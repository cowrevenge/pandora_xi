/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012ce30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_OnDestroyPrimitive_1012ce30.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t CTkChat_OnDestroyPrimitive(uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (8));
    t2 = (XI_GLOBAL(uint32_t, 0x10578474u));
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (XI_GLOBAL(uint32_t, 0x1066268cu));
    xi_st8(XI_PTR(unsigned char *, t4) + (269), (uint8_t)(0u));
    *out_edx = t4;
    return t3;
    return 0u;
}
