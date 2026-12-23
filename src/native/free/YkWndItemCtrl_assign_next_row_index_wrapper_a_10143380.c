/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_10143380.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step_10141e00.h"

void YkWndItemCtrl_assign_next_row_index_wrapper_a(uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(XI_CAST(unsigned char *, in_ecx), edx, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        t2 = (XI_GLOBAL(uint32_t, 0x10578294u));
        XI_GLOBAL(uint16_t, 0x1037148cu) = (uint16_t)(0xffffu);
;
        XI_GLOBAL(uint16_t, 0x105782acu) = (uint16_t)(0u);
;
        XI_GLOBAL(uint16_t, 0x105782aeu) = (uint16_t)(0u);
;
        t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
        *out_eax = t2;
        t4 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 0u, t1, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    return;
}
