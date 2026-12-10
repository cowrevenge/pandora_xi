/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bf40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Rand_NextMod_1006bf40.h"
#include "RandAndHeader_Next_1006be20.h"

uint32_t Rand_NextMod(uint32_t arg1, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_1006bf4d;
    return 0u;
L_1006bf4d: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = RandAndHeader_Next(&pnx_callee_edx);
    t2 = xi_divs(t1, arg1);
    t3 = xi_mods(t1, arg1);
    *out_edx = t3;
    return t3;
    return 0u;
}
