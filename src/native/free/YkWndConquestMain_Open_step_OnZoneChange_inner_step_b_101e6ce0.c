/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_b_101e6ce0.h"

uint32_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_b(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int16_t)xi_ld16(self + (358)) <= 0) goto L_101e6d0e;
    edx = (uint32_t)(int16_t)xi_ld16(self + (358));
    eax = 0u;
    ecx = xi_ld32(self + (348)) + 0x1cu;
    esi = xi_ld32(self + (348));
L_101e6cfd: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0)) == arg1) goto L_101e6d16;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_101e6cfd;
    }
L_101e6d0e: ;
    return 0u;
L_101e6d16: ;
    return eax * 0x20u + esi;
    return eax;
}
