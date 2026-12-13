/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBounds_ComputeBounds_wrapper_10291280.h"
#include "SqBounds_ComputeBounds_1028da40.h"

void SqBounds_ComputeBounds_wrapper(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        if (arg1 + 0x14u == 0u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
            *out_eax = t1;
            *out_edx = t2;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            t3 = (SqBounds_ComputeBounds(arg1 + 0x14u, t2, t1, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t4 = machine_edx;
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    return;
}
