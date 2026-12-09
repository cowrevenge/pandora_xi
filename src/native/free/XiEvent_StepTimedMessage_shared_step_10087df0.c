/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"

void XiEvent_StepTimedMessage_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    uint32_t t2;
    uint32_t zf;

    eax = in_eax;
    edx = arg1;
    esi = 0u;
L_10087df7: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (0)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        zf = xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u;
        goto L_10087e03;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    edx = edx + 2u;
    esi = esi + 1u;
    goto L_10087df7;
L_10087e03: ;
    if (zf) goto L_10087e09;
    edx = edx + 1u;
    esi = esi + 1u;
    goto L_10087df7;
L_10087e09: ;
    q1 = (int64_t)cow_muls(0x66666667u, esi + 0x14u);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 3u);
    xi_st16(self + (336), (uint16_t)(0u));
    xi_st16(self + (334), (uint16_t)((uint16_t)(t2 + (t2 >> 0x1fu))));
    return;
}
