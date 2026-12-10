/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10129cd0_10129cd0.h"

uint32_t CTkMsgWinData_fn_10129cd0(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1036e888u)) == 0u)
    {
        edx = in_edx;
        goto L_10129cf4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1036e888u));
    ecx = 0u;
L_10129ce1: ;
    if ((uint16_t)eax == (uint16_t)arg1) goto L_10129cf7;
    if (xi_ld16(XI_PTR(unsigned char *, 0x1036e88cu + ecx * 4u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036e88cu + ecx * 4u));
        ecx = ecx + 1u;
        goto L_10129ce1;
    }
    edx = (in_edx & 0xffff0000u) | (uint16_t)arg1;
L_10129cf4: ;
    *out_edx = edx;
    return 0u;
L_10129cf7: ;
    *out_edx = (in_edx & 0xffff0000u) | (uint16_t)arg1;
    return 0x1036e888u + ecx * 4u;
    return eax;
}
