/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101157e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestShutDown_101157e0.h"
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"

uint32_t ntTcpDLLRequestShutDown(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (324008)) == 0u) goto L_101157f3;
    return 0u;
L_101157f3: ;
    *out_eax = arg1 + 0x2f0d4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (pnx_gcall(0x1026cfc0u, 0x2u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, arg1 + 0x2f0d4u)), 0u, 0u), 0u);
    if ((int32_t)t1 >= 0) goto L_1011580a;
    return 0u;
L_1011580a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (324008), (uint32_t)(8u));
    return 1u;
    return 0u;
}
