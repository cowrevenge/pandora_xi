/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_find_effect_command_10056e10.h"

uint32_t YmSchedulerTask_YmSchedulerTask_find_effect_command(struct YmSchedulerTask *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) == 0u) goto L_10056e3b;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
L_10056e1c: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == arg1) goto L_10056e3d;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
    if (edx == 0u) goto L_10056e3b;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_10056e1c;
    }
L_10056e3b: ;
    eax = 0u;
L_10056e3d: ;
    return eax;
}
