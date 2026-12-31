/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_SetLogModeCnt_10129490.h"

void CTkMsgWinData_SetLogModeCnt(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    if ((uint8_t)arg1 > 0xau) goto L_1012959d;
    switch ((uint32_t)((uint8_t)arg1))
    {
    case 1: goto L_101294a9;
    case 2: goto L_101294c6;
    case 7: goto L_101294e3;
    case 9: goto L_10129500;
    case 10: goto L_1012951d;
    case 6: goto L_10129536;
    case 3: goto L_1012954f;
    case 4: goto L_10129568;
    case 5: goto L_10129581;
    case 0: case 8: goto L_1012959d;
    default: XI_TRAP(0x1294a2u, "switch");
    }
    return;
L_101294a9: ;
    if (xi_ld8(self + (409635)) == arg2) goto L_1012959d;
    xi_st8(self + (409635), (uint8_t)((uint8_t)arg2));
    return;
L_101294c6: ;
    if (xi_ld8(self + (409636)) == arg2) goto L_1012959d;
    xi_st8(self + (409636), (uint8_t)((uint8_t)arg2));
    return;
L_101294e3: ;
    if (xi_ld8(self + (409637)) == arg2) goto L_1012959d;
    xi_st8(self + (409637), (uint8_t)((uint8_t)arg2));
    return;
L_10129500: ;
    if (xi_ld8(self + (409640)) == arg2) goto L_1012959d;
    xi_st8(self + (409640), (uint8_t)((uint8_t)arg2));
    return;
L_1012951d: ;
    if (xi_ld8(self + (409641)) == arg2) goto L_1012959d;
    xi_st8(self + (409641), (uint8_t)((uint8_t)arg2));
    return;
L_10129536: ;
    if (xi_ld8(self + (409639)) == arg2) goto L_1012959d;
    xi_st8(self + (409639), (uint8_t)((uint8_t)arg2));
    return;
L_1012954f: ;
    if (xi_ld8(self + (409632)) == arg2) goto L_1012959d;
    xi_st8(self + (409632), (uint8_t)((uint8_t)arg2));
    return;
L_10129568: ;
    if (xi_ld8(self + (409634)) == arg2) goto L_1012959d;
    xi_st8(self + (409634), (uint8_t)((uint8_t)arg2));
    return;
L_10129581: ;
    xi_st8(self + (409633), (uint8_t)((uint8_t)arg2));
    if ((uint8_t)arg2 != arg2)
    {
        xi_st8(self + (409633), (uint8_t)((uint8_t)arg2));
    }
L_1012959d: ;
    return;
}
