/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10085310_10085310.h"

void XiActor_fn_10085310(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x1047d578u)) == 0u) goto L_1008532c;
    edx = in_edx;
    esi = (XI_GLOBAL(uint32_t, 0x1047d578u));
L_1008531b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (400))))(esi);
    t1 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
    {
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        goto L_1008531b;
    }
L_1008532c: ;
    return;
}
