/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfGmLevelGet_101cc350.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t gcConfGmLevelGet(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    t1 = menu_fulllog_fn_101cc4f0();
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cc395;
    }
    eax = t1;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (464)) >> 8u & 4u) == 0u) goto L_101cc395;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (464));
    if ((uint8_t)arg1 == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
        goto L_101cc37c;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (511)) < 8u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (511));
        goto L_101cc37c;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (511));
    if ((uint8_t)ecx <= 9u) goto L_101cc395;
L_101cc37c: ;
    if ((uint8_t)arg2 == 0u) goto L_101cc392;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (511)) < 0x28u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (511));
        goto L_101cc392;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (511));
    if ((uint8_t)eax <= 0x2bu) goto L_101cc395;
L_101cc392: ;
    return (eax & 0xffffff00u) | 1u;
L_101cc395: ;
    return eax & 0xffffff00u;
    return eax;
}
