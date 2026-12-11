/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_scmlev_OnKeyDown_shared_step_wrapper_10107940.h"
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a_10107980.h"
#include "menu_scmlev_OnKeyDown_shared_step_101078c0.h"

uint32_t menu_scmlev_OnKeyDown_shared_step_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_esi = arg1;
    *out_eax = arg3;
    *out_ecx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_scmlev_OnKeyDown_shared_step(arg1, arg2, arg3);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int32_t)t1 <= 0)
    {
        edx = t3;
        goto L_10107975;
    }
    eax = t1;
    ecx = t2;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (FFWCaClrQueryRank_wrapper_inner_step_shared_step_wrapper_a(arg1, arg4, in_eax, in_ecx, arg4), 0u);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        edx = t5;
        goto L_10107975;
    }
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    return 1u;
L_10107975: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0u;
    return eax;
}
