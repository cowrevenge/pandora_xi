/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_find_target_command(struct YmSchedulerTask *self, uint32_t arg1)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) == 0u) goto L_10056dfb;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
L_10056ddc: ;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, eax)) == arg1) goto L_10056dfd;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    edx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, eax));
    if (edx == 0u) goto L_10056dfb;
    if (eax + (ecx >> 8u & 0x1fu) * 4u != 0u)
    {
        eax = eax + (ecx >> 8u & 0x1fu) * 4u;
        goto L_10056ddc;
    }
L_10056dfb: ;
    eax = 0u;
L_10056dfd: ;
    return eax;
}
