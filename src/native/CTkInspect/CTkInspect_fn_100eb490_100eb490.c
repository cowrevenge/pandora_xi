/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_fn_100eb490_100eb490.h"

uint32_t CTkInspect_fn_100eb490(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eb49d;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = edx;
    return 0u;
L_100eb49d: ;
    if ((uint8_t)arg2 != 0u)
    {
        eax = arg1 * 0xdecu + edx + (uint8_t)arg2 * 0x2cu + 0x9868u;
        goto L_100eb4db;
    }
    eax = arg1 * 0xdecu + edx + (uint8_t)arg2 * 0x2cu + 0x9868u;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_100eb4e5;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0xffffu));
    *out_edx = edx;
    return eax;
L_100eb4db: ;
    eax = eax & -(xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u);
L_100eb4e5: ;
    *out_edx = edx;
    return eax;
    return eax;
}
