/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018fa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Text_ClassifyChar_1018fa20.h"
#include "IsChar_1011da30.h"

uint32_t Text_ClassifyChar(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((uint8_t)arg1 != 0xfdu) goto L_1018fa2e;
    return 4u;
L_1018fa2e: ;
    if ((uint8_t)arg1 != 0x7fu) goto L_1018fa41;
    if ((uint8_t)arg2 < 0xfbu) goto L_1018fa78;
    if ((uint8_t)arg2 > 0xfcu) goto L_1018fa78;
    return 0u;
L_1018fa41: ;
    if ((uint8_t)arg1 == 0x1eu) goto L_1018fa78;
    if ((uint8_t)arg1 == 0x1fu) goto L_1018fa78;
    if ((uint8_t)arg1 != 0xefu) goto L_1018fa53;
    return 3u;
L_1018fa53: ;
    if ((uint8_t)arg1 == 0u) goto L_1018fa63;
    if ((uint8_t)arg1 >= 0x20u) goto L_1018fa63;
    if ((uint8_t)arg1 == 0xau) goto L_1018fa63;
    if ((uint8_t)arg1 != 0xdu) goto L_1018fa78;
L_1018fa63: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (IsChar((uint8_t)arg1, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    return t1 != 0u;
L_1018fa78: ;
    return 2u;
    return 0u;
}
