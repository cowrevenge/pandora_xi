/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_fn_1013f180_1013f180.h"
#include "CTkLoot_destroy_notice_menu_1013f0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t menu_lnowin_fn_1013f180(struct menu_lnowin *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, in_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return CTkLoot_destroy_notice_menu((XI_GLOBAL(uint32_t, 0x10578214u)), eax, (pnx_sp0_src - 0x0u), out_edx);
}
