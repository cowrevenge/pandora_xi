/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendReRegist_100e6a60.h"

uint32_t gcFriendReRegist(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (248)) != (uint8_t)arg1)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_100e6a89;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e7670u)(arg3);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == arg2)
    {
        eax = (uint8_t)t1;
        goto L_100e6b08;
    }
    ecx = t2;
    edx = t3;
L_100e6a89: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e7650u)(arg3);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_ecx = t5;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t7 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e7630u)(arg3);
    t8 = in_ecx;
    t9 = machine_edx;
    *out_ecx = t8;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e7660u)(arg3);
    t11 = in_ecx;
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100e7b60u)(arg1, arg2, t10, t12, (uint8_t)t7, t4);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        goto L_100e6b08;
    }
    eax = t13;
    t14 = eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xa90u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100e7b20u)(eax, t14);
    xi_st8(XI_PTR(unsigned char *, eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb88u), (uint8_t)((uint8_t)arg1));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (252));
    xi_st32(XI_PTR(unsigned char *, eax * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb8cu), (uint32_t)(t15));
    t16 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st16(XI_PTR(unsigned char *, t16) + (306), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t16) + (306)) + 1u)));
    return (t16 & 0xffffff00u) | 1u;
L_100e6b08: ;
    return eax & 0xffffff00u;
    return eax;
}
