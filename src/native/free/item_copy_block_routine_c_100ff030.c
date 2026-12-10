/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_copy_block_routine_c_100ff030.h"
#include "item_bit_math_routine_100fefa0.h"

uint32_t item_copy_block_routine_c(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = item_bit_math_routine(arg1, arg2, arg2);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100ff06f;
    }
    edx = t2;
    if ((uint16_t)arg5 >= 6u)
    {
        eax = 6u;
    }
    else
    {
        eax = (uint16_t)arg5;
    }
    esi = arg3;
    edi = arg4;
    ecx = eax;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ff06f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
