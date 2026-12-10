/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinCluster_copy_block_small_102af780.h"

void sqinCluster_copy_block_small(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg1 == 0u)
    {
        eax = arg1;
    }
    else
    {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
            esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(arg2));
            edi = esi + 4u;
            ecx = (eax * 4u - 1u) >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        }
    }
    return;
}
