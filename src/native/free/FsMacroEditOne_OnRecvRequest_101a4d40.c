/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditOne_OnRecvRequest_101a4d40.h"
#include "TargetMenu_SetText_10150ce0.h"

void FsMacroEditOne_OnRecvRequest(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 == 8u) goto L_101a4d55;
    if (arg1 == 0x20u) goto L_101a4d55;
    if (arg1 != 0x800u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_101a4d64;
    }
L_101a4d55: ;
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
L_101a4d64: ;
    *out_edx = edx;
    return;
}
