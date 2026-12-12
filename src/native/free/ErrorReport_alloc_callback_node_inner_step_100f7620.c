/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ErrorReport_alloc_callback_node_inner_step_100f7620.h"
#include "NetCellFont_InitRequestD_wrapper_100f2760.h"

uint32_t ErrorReport_alloc_callback_node_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f7630;
    }
    return 2u;
L_100f7630: ;
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = NetCellFont_InitRequestD_wrapper(XI_CAST(unsigned char *, ecx), arg1, arg2, arg3, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
    return 0u;
}
