/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100289f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_FindLargestFreeSize_100289f0.h"
#include "MemBlock_GetSize_10028b90.h"

uint32_t MemBlock_FindLargestFreeSize(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    edx = in_edx;
    esi = arg1;
    edi = 0u;
L_100289fd: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (MemBlock_GetSize(esi, &pnx_callee_eax), 0u);
        t2 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0xcu;
            t3 = (MemBlock_GetSize(esi, &pnx_callee_eax), 0u);
            t4 = (*out_edx);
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
