/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101157e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_101157e0.h"

uint32_t ntTcpDLLRequestShutDown(uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (324008)) == 0u) goto L_101157f3;
    return 0u;
L_101157f3: ;
    *out_eax = arg1 + 0x2f0d4u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall(0x1026cfc0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x2f0d4u));
    if ((int32_t)t1 >= 0) goto L_1011580a;
    return 0u;
L_1011580a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (324008), (uint32_t)(8u));
    return 1u;
    return 0u;
}
