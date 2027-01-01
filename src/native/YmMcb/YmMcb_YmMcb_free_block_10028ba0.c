/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_YmMcb_free_block_10028ba0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uint32_t YmMcb_YmMcb_free_block(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_eax = in_eax;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 - 0x18u));
    if ((int32_t)(t1 - (param_1 << 5u)) < (int32_t)param_2)
    {
        eax = param_2;
        edx = t1;
    }
    else
    {
        edx = t1;
        if (edx == param_2 + param_1)
        {
            eax = param_2 + param_1;
        }
        else
        {
            if (edx - (param_2 + param_1) < 0x20u)
            {
                eax = param_2 + param_1;
            }
            else
            {
                t2 = xi_ld32(XI_PTR(unsigned char *, param_1 - 0x1cu));
                xi_st32(XI_PTR(unsigned char *, param_2 + param_1 + 4u), (uint32_t)(t2));
                t3 = xi_ld32(XI_PTR(unsigned char *, param_1 - 0x18u));
                xi_st32(XI_PTR(unsigned char *, param_2 + param_1 + 8u), (uint32_t)(t3));
                xi_st32(XI_PTR(unsigned char *, param_2 + param_1 + 0xcu), (uint32_t)(param_1 - 0x20u));
                xi_st32(XI_PTR(unsigned char *, edx + 0xcu), (uint32_t)(param_2 + param_1));
                xi_st32(XI_PTR(unsigned char *, param_1 - 0x18u), (uint32_t)(param_2 + param_1));
                t4 = param_2 + param_1 + 0x20u;
                reg_eax = t4;
                *out_edx = edx;
                t5 = Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0xcu), t4, out_edx);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
