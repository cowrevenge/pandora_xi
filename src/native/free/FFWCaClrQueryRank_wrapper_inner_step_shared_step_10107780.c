/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaClrQueryRank_wrapper_inner_step_shared_step_10107780.h"

uint32_t FFWCaClrQueryRank_wrapper_inner_step_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx)
{
uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    t1 = (in_ebp & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
    if ((int32_t)(uint16_t)t1 <= 0)
    {
        edx = in_edx;
        ebp = t1;
        edi = (uint16_t)t1;
        goto L_101077ab;
    }
    edx = in_edx;
    ebp = t1;
    esi = 0u;
    edi = (uint16_t)t1;
L_1010779b: ;
    if ((uint8_t)arg2 == (xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 4u)) & 0x1fu)) goto L_101077d5;
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 4u)) & 0x1fu);
    if ((int32_t)(esi + 1u) < (int32_t)edi)
    {
        esi = esi + 1u;
        goto L_1010779b;
    }
L_101077ab: ;
    if ((uint16_t)ebp >= 8u) goto L_101077d5;
    xi_st8(XI_PTR(unsigned char *, arg1 + edi + 4u), (uint8_t)((uint8_t)((((int32_t)arg3 >= 0) - 1u & 0x80u) | arg2)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (32), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) + 1u)));
    return 1u;
L_101077d5: ;
    return 0u;
    return 0u;
}
