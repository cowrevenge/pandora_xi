/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannelItemAssignBuffer_10250ee0.h"
#include "sqMemFree_10276110.h"

void StChannelItemAssignBuffer(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((int32_t)arg2 <= 0) goto L_10250f03;
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0x20u) != 0u) goto L_10250f03;
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(XI_PTR(unsigned char *, arg3) + (20), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg3) + (24), (uint32_t)(arg1));
    t1 = (eax & 0xffffff00u) | (uint8_t)(eax | 4u);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
    return;
L_10250f03: ;
    if (arg1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(arg1, 0x10389748u, 0x40u, 0u, eax, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = machine_edx;
        edx = t2;
    }
    t3 = (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) & 0xdfu);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
    *out_edx = edx;
    return;
}
