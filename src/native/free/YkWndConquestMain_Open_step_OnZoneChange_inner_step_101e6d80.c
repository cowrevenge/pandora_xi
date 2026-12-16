/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Open_step_OnZoneChange_inner_step_101e6d80.h"

uint32_t YkWndConquestMain_Open_step_OnZoneChange_inner_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(self + (352)) != 3u) goto L_101e6dfb;
    eax = 0u;
L_101e6d94: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1037f612u + eax * 4u)) == arg1) goto L_101e6ddd;
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        goto L_101e6d94;
    }
    if ((int16_t)xi_ld16(self + (360)) <= 8)
    {
        eax = 8u;
        goto L_101e6e32;
    }
    edx = (uint32_t)(int16_t)xi_ld16(self + (360));
    eax = 8u;
    ecx = xi_ld32(self + (348)) + 0x11cu;
    esi = xi_ld32(self + (348));
L_101e6dc2: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (2)) == arg1) goto L_101e6deb;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_101e6dc2;
    }
    eax = eax + 1u;
    return 0xffffffffu;
L_101e6ddd: ;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1037f610u + eax * 4u)));
L_101e6deb: ;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + esi + 0x1cu))) + (0)));
L_101e6dfb: ;
    if ((int16_t)xi_ld16(self + (358)) >= (int16_t)xi_ld16(self + (360)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (358));
        goto L_101e6e32;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (358));
    edx = (uint32_t)(int16_t)xi_ld16(self + (360));
    ecx = eax * 0x20u + xi_ld32(self + (348)) + 0x1cu;
    esi = xi_ld32(self + (348));
L_101e6e20: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (2)) == arg1) goto L_101e6e3b;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_101e6e20;
    }
    eax = eax + 1u;
L_101e6e32: ;
    return 0xffffffffu;
L_101e6e3b: ;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 0x20u + esi + 0x1cu))) + (0)));
    return eax;
}
