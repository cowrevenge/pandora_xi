/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_return_true_indirect_n_wrapper_100ff090.h"
#include "game_return_true_indirect_n_100ff080.h"

uint32_t game_return_true_indirect_n_wrapper(uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (game_return_true_indirect_n(arg2, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_100ff0b7;
    }
    edx = t2;
    if ((int32_t)arg4 >= 2) goto L_100ff0b7;
    *out_edx = arg3;
    return xi_ld32(XI_PTR(unsigned char *, arg4 * 4u + arg3));
L_100ff0b7: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
