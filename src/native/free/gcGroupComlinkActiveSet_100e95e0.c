/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e95e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupComlinkActiveSet_100e95e0.h"

uint32_t gcGroupComlinkActiveSet(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e9625;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u) goto L_100e9625;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100eb940u)((uint8_t)arg2);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)arg3 >= (uint8_t)t1)
    {
        eax = t1;
        goto L_100e9625;
    }
    ecx = (t2 & 0xffffff00u) | (uint8_t)arg3;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xc4u, 0u, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100e962a;
    }
    eax = t4;
L_100e9625: ;
    return eax & 0xffffff00u;
L_100e962a: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (27), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t8));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg5) + (12));
    xi_st16(XI_PTR(unsigned char *, eax) + (24), (uint16_t)((uint16_t)t9));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg5) + (14));
    xi_st8(XI_PTR(unsigned char *, eax) + (26), (uint8_t)((uint8_t)t10));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)((uint8_t)(arg7 << 4u ^ (arg6 & 0xff0fu)) | (arg8 << 8u >> 8u | 0xf0u) << 8u)));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x1cu, 0u);
    if ((uint8_t)arg4 == 0u)
    {
        eax = t11;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9818u), (uint32_t)(1u));
        eax = (uint8_t)arg1;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
