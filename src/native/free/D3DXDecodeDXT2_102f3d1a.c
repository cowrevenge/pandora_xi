/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f3d1a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXDecodeDXT2_102f3d1a.h"
#include "DecodePremult_102f21fb.h"

uint32_t D3DXDecodeDXT2(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f35ddu)(arg1, arg2);
    t2 = machine_edx;
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = DecodePremult(XI_CAST(unsigned char *, arg1), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t4 = machine_edx;
        if ((int32_t)t3 < 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            edx = t4;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}
