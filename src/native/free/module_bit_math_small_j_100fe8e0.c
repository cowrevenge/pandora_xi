/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fe8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_bit_math_small_j_100fe8e0.h"
#include "game_test_member_indirect_100fe8d0.h"

uint32_t module_bit_math_small_j(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (game_test_member_indirect(arg1, arg2, arg2, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe90c;
    }
    edx = t2;
    if ((uint8_t)arg4 >= 8u)
    {
        eax = arg4;
        goto L_100fe90c;
    }
    *out_edx = arg3;
    return xi_ld8(XI_PTR(unsigned char *, arg3 + (uint8_t)arg4 + 0xau));
L_100fe90c: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
