/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009e370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_build_message_shared_step_1009e370.h"

uint32_t CXiSchStatus_build_message_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (arg1 != 0u) goto L_1009e37f;
    return 0u;
L_1009e37f: ;
    if (arg2 == 0u)
    {
        eax = 0u;
        goto L_1009e3a5;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (512)) != 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (512));
        goto L_1009e393;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (512));
    return eax;
L_1009e393: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (513)) == 0u) goto L_1009e3a1;
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (513));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e3a1: ;
    eax = (eax & 0xffff0000u) | (uint8_t)eax;
L_1009e3a5: ;
    if (arg3 == 0u)
    {
        ecx = arg2;
        edx = arg3;
        goto L_1009e3e3;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (512)) != 0u)
    {
        ecx = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (512));
        goto L_1009e3bb;
    }
    *out_edx = arg3;
    return eax & 0xffffff00u;
L_1009e3bb: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (513)) == 0u) goto L_1009e3cb;
    *out_edx = arg3;
    return eax & 0xffffff00u;
L_1009e3cb: ;
    if ((uint16_t)eax == 0u)
    {
        edx = arg3;
        goto L_1009e3de;
    }
    if ((uint16_t)eax == (uint8_t)ecx)
    {
        edx = (arg3 & 0xffff0000u) | (uint8_t)ecx;
        goto L_1009e3de;
    }
    edx = (arg3 & 0xffff0000u) | (uint8_t)ecx;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e3de: ;
    eax = (eax & 0xffff0000u) | (uint8_t)ecx;
L_1009e3e3: ;
    if ((uint16_t)eax != 0u) goto L_1009e3ec;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e3ec: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint16_t)eax != xi_ld8(XI_PTR(unsigned char *, arg1) + (512));
    return eax;
}
