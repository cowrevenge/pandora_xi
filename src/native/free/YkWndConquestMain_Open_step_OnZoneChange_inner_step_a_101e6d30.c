/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_a_101e6d30.h"

uint32_t YkWndConquestMain_Open_step_OnZoneChange_inner_step_a(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int16_t)xi_ld16(self + (358)) >= (int16_t)xi_ld16(self + (360))) goto L_101e6d6a;
    eax = (uint32_t)(int16_t)xi_ld16(self + (358));
    edx = (uint32_t)(int16_t)xi_ld16(self + (360));
    ecx = eax * 0x20u + xi_ld32(self + (348)) + 0x1cu;
    esi = xi_ld32(self + (348));
L_101e6d58: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (2)) == arg1) goto L_101e6d72;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_101e6d58;
    }
L_101e6d6a: ;
    return 0u;
L_101e6d72: ;
    return eax * 0x20u + esi;
    return eax;
}
