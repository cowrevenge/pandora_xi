/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndList_YkWndList_DestroyMenu(struct YkWndList *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
    return reg_eax;
}
