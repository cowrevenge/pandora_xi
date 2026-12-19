/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f3d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXEncodeDXT2_102f3d60.h"
#include "EncodePremult_102f2279.h"

uint32_t D3DXEncodeDXT2(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-272), xi_ld32(pnx_sp0 + (-260)));
    t1 = EncodePremult(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), arg2, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-256)));
        t4 = pnx_gcall(0x102f37b4u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))));
        t5 = (*out_edx);
        if ((int32_t)t4 < 0)
        {
            eax = t4;
            edx = t5;
        }
        else
        {
            edx = t5;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
