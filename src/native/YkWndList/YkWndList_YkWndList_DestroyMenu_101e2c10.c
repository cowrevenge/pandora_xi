/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_YkWndList_DestroyMenu_101e2c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

void YkWndList_YkWndList_DestroyMenu(struct YkWndList *self, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;

    t1 = (self->field_0x8);
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
