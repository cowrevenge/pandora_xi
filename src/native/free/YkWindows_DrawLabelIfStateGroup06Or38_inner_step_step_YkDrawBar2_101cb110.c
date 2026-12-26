/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2_101cb110.h"
#include "YkDrawBar2_101caf00.h"
#include "get_font_by_index_101c8c30.h"

void YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    *out_ecx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (392));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (388));
    pnx_esp = pnx_sp0_src - 0x4u;
    (YkDrawBar2(arg1, arg2, t6, t5, arg3, arg4, arg5, arg6, arg7, arg8, 0u, 0u, (pnx_esp - 0x2cu), arg4, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    return;
}
