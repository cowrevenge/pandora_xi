/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fef30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_return_true_indirect_l_wrapper_100fef30.h"
#include "game_return_true_indirect_l_100fef20.h"

uint32_t game_return_true_indirect_l_wrapper(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    game_return_true_indirect_l(&pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_100fef57;
    }
    edx = t2;
    if ((int32_t)arg4 >= 2) goto L_100fef57;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, arg4 * 4u + arg3));
L_100fef57: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
