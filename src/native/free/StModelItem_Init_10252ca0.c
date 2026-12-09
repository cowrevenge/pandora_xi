/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItem_Init_10252ca0.h"
#include "SqopSystem_Init_10289640.h"

uint32_t StModelItem_Init(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u) goto L_10252cae;
    return 0xffffffffu;
L_10252cae: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (SqopSystem_Init(XI_CAST(uint32_t *, arg1 + 0x18u)), 0u);
    return 0u;
    return 0u;
}
