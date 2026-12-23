/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fd1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#include "menu_bluinven_fn_101fd980_101fd980.h"

void YkWndMapList_ListEditCallBack(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    xi_st16(self + (48), (uint16_t)((uint16_t)arg1));
    if ((uint8_t)arg2 == 0u) goto L_101fd210;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(menu_bluinven_fn_101fd980((struct menu_bluinven *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u)));
    xi_st8(self + (21), (uint8_t)((uint8_t)t1));
    return;
L_101fd210: ;
    xi_st8(self + (21), (uint8_t)(1u));
    return;
}
