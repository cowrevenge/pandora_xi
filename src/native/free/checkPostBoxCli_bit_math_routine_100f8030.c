/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "checkPostBoxCli_bit_math_routine_100f8030.h"

uint32_t checkPostBoxCli_bit_math_routine(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (182224));
    if ((t1 & 0x3ff000u) == 0u)
    {
        eax = 0xffffffffu;
        edx = in_edx;
        goto L_100f806d;
    }
    esi = t1 & 0x3ff000u;
    edi = t1;
    ecx = 0x1000u;
    edx = 0u;
L_100f8051: ;
    if ((esi & ecx) != 0u) goto L_100f8061;
    if ((int32_t)(edx + 1u) < 8)
    {
        ecx = ecx * 2u;
        edx = edx + 1u;
        goto L_100f8051;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return 0xffffffffu;
L_100f8061: ;
    t2 = ~ecx & edi;
    xi_st32(XI_PTR(unsigned char *, arg1) + (182224), (uint32_t)(t2));
    eax = edx;
L_100f806d: ;
    *out_edx = edx;
    return eax;
    return eax;
}
