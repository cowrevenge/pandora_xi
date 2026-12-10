/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fa150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLogin_set_character_name_100fa150.h"
#include "fn_10312090_10312090.h"

void gcLogin_set_character_name(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = fn_10312090(arg1 + 0x3c3a4u, arg2, 0x10u, arg2, in_edx, &pnx_callee_edx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (246841), (uint8_t)(1u));
    return;
}
