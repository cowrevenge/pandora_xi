/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100289f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_FindLargestFreeSize_100289f0.h"
#include "MemBlock_GetSize_10028b90.h"

uint32_t MemBlock_FindLargestFreeSize(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_100289fd: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t1 = (MemBlock_GetSize(esi, &pnx_callee_eax), 0u);
        t2 = machine_edx;
        if ((int32_t)edi >= (int32_t)t1)
        {
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t3 = (MemBlock_GetSize(esi, &pnx_callee_eax), 0u);
            t4 = machine_edx;
            edx = t4;
            edi = t3;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != arg2)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        goto L_100289fd;
    }
    *out_edx = edx;
    return edi;
    return eax;
}
