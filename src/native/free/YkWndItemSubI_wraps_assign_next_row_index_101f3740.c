/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

void YkWndItemSubI_wraps_assign_next_row_index(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (20)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96))) goto L_101f375e;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t1, &pnx_callee_edx), 0u);
    return;
L_101f375e: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t2, 0u, in_edx, &pnx_callee_edx), 0u);
    return;
}
