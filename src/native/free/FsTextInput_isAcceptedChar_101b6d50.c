/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b6d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "IsAsciiChar_1011d8b0.h"

uint32_t FsTextInput_isAcceptedChar(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (61712)) != 5u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_101b6d87;
    }
    if (arg2 == 2u)
    {
        eax = in_eax;
        goto L_101b6e27;
    }
    *out_eax = (uint16_t)arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = IsAsciiChar((uint16_t)arg1);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101b6e27;
    }
    ecx = t2;
    edx = t3;
L_101b6d87: ;
    if (xi_ld32(self + (61712)) != 4u)
    {
        eax = xi_ld32(self + (61712));
        goto L_101b6da1;
    }
    eax = xi_ld32(self + (61712));
    if (arg2 != 1u) goto L_101b6da1;
    if ((uint16_t)arg1 >= 0x20u) goto L_101b6e27;
L_101b6da1: ;
    if (eax != 3u) goto L_101b6dc0;
    if (arg2 != 1u) goto L_101b6dc0;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x10314841u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint16_t)arg1));
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        goto L_101b6e27;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_101b6dc0: ;
    if (xi_ld32(self + (61712)) != 2u) goto L_101b6de3;
    if (arg2 != 1u) goto L_101b6de3;
    *out_eax = eax;
    *out_edx = (uint16_t)arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = pnx_gcall(0x10314841u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint16_t)arg1));
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 != 0u)
    {
        eax = t7;
        goto L_101b6e27;
    }
    ecx = t8;
    edx = t9;
L_101b6de3: ;
    if (xi_ld32(self + (61712)) != 0u)
    {
        eax = xi_ld32(self + (61712));
        goto L_101b6e06;
    }
    eax = xi_ld32(self + (61712));
    if (arg2 != 1u) goto L_101b6e06;
    *out_eax = (uint16_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall(0x1031471eu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint16_t)arg1));
    t11 = in_ecx;
    t12 = machine_edx;
    if (t10 != 0u)
    {
        eax = t10;
        goto L_101b6e27;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
L_101b6e06: ;
    if (xi_ld32(self + (61712)) != 1u) goto L_101b6e2f;
    if (arg2 != 1u) goto L_101b6e2f;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = pnx_gcall(0x1031479cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint16_t)arg1));
    if (t13 == 0u)
    {
        eax = t13;
        goto L_101b6e2f;
    }
    eax = t13;
L_101b6e27: ;
    return (eax & 0xffffff00u) | 1u;
L_101b6e2f: ;
    return eax & 0xffffff00u;
    return eax;
}
