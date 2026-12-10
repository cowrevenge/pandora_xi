/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017ad90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_1017ad90_1017ad90.h"

uint32_t VCalibrate2_fn_1017ad90(struct VCalibrate2 *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    esi = (uint32_t)(uintptr_t)(self) + 0xa0u;
    edi = 0u;
L_1017ad9f: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-64)) == 0u) goto L_1017adc0;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 0) goto L_1017adc0;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
    ecx = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_1017adb1: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == arg1) goto L_1017adcb;
    if ((int32_t)(ecx + 1u) < (int32_t)edx)
    {
        eax = eax + 0x1acu;
        ecx = ecx + 1u;
        goto L_1017adb1;
    }
L_1017adc0: ;
    if ((int32_t)(edi + 1u) < 2)
    {
        esi = esi + 0x78u;
        edi = edi + 1u;
        goto L_1017ad9f;
    }
    eax = 0u;
L_1017adcb: ;
    return eax;
    return eax;
}
