/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StModelItemReadFinishDMB_10252860.h"
#include "sqMemFree_10276110.h"

void StModelItemReadFinishDMB(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg2 <= 0) goto L_1025287e;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) & 0x10u) != 0u) goto L_1025287e;
    xi_st32(XI_PTR(unsigned char *, arg3) + (12), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg3) + (24), (uint32_t)(arg1));
    return;
L_1025287e: ;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(arg1, 0x10389a74u, 0x62u, 0u, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t1 = machine_edx;
        edx = t1;
    }
    t2 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
    *out_edx = edx;
    return;
}
