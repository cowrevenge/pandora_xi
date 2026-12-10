/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011daa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sjis_read_char_1011daa0.h"
#include "IsChar_1011da30.h"

uint32_t sjis_read_char(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    *out_ecx = t1;
    *out_edx = arg1;
    t2 = (IsChar((uint8_t)t1, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = in_edx;
    if (t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_1011dacb;
    }
    ecx = t3;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)(uint32_t)(int8_t)ecx));
    *out_edx = arg2;
    return 1u;
L_1011dacb: ;
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)(ecx << 8u | xi_ld8(XI_PTR(unsigned char *, edx) + (1)))));
    *out_edx = edx;
    return 2u;
    return 0u;
}
