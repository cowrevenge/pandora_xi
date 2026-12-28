/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndList_YkWndList_DestroyMenu(struct YkWndList *self, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;

    t1 = (self->field_0x8);
    return (uint32_t)((CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
}
