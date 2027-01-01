/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uint32_t YkWndItemSubI_wraps_assign_next_row_index(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 0x60u))) goto L_101f375e;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    reg_eax = eax;
    t2 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t1, &reg_edx);
    eax = t2;
    return eax;
L_101f375e: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u)) + 8u));
    reg_eax = (XI_GLOBAL(uint32_t, 0x10663468u));
    t4 = (XI_GLOBAL(uint32_t, 0x10663468u));
    t5 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, in_edx, &reg_edx);
    eax = t5;
    return eax;
}
