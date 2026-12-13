/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_menu_frames_1011b910.h"
#include "fn_10312980_10312980.h"

void CTkMenuData_menu_frames(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(self + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(self + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(self + (8), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    xi_st32(self + (12), (uint32_t)(t4));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t3;
    t5 = (uint32_t)(uintptr_t)(fn_10312980((uint32_t)(uintptr_t)(self), 0x1036c1e4u, 0xeu, 0u));
    t6 = in_ecx;
    t7 = in_edx;
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1025b5c0u)(eax);
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))));
;
        t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (4));
        xi_st32(self + (4), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (8));
        xi_st32(self + (8), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, t8) + (12));
        xi_st32(self + (12), (uint32_t)(t11));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t10;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t12 = (uint32_t)(uintptr_t)(fn_10312980((uint32_t)(uintptr_t)(self), 0x1036c1d4u, 0xeu, 0u));
    t13 = in_ecx;
    t14 = in_edx;
    if (t12 != 0u)
    {
        ecx = t13;
        edx = t14;
    }
    else
    {
        ecx = t13;
        edx = t14;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1025b5c0u)(1u);
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))));
;
        t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (4));
        xi_st32(self + (4), (uint32_t)(t16));
        t17 = xi_ld32(XI_PTR(unsigned char *, t15) + (8));
        xi_st32(self + (8), (uint32_t)(t17));
        t18 = xi_ld32(XI_PTR(unsigned char *, t15) + (12));
        xi_st32(self + (12), (uint32_t)(t18));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t17;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t19 = (uint32_t)(uintptr_t)(fn_10312980((uint32_t)(uintptr_t)(self), 0x1036c1c4u, 0xfu, 0u));
    t20 = in_ecx;
    t21 = in_edx;
    if (t19 != 0u)
    {
        ecx = t20;
        edx = t21;
    }
    else
    {
        ecx = t20;
        edx = t21;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t22 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1025b5c0u)(5u);
    self = XI_PTR(unsigned char *, (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))));
;
        t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (4));
        xi_st32(self + (4), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, t22) + (8));
        xi_st32(self + (8), (uint32_t)(t24));
        t25 = xi_ld32(XI_PTR(unsigned char *, t22) + (12));
        xi_st32(self + (12), (uint32_t)(t25));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t24;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t26 = (uint32_t)(uintptr_t)(fn_10312980((uint32_t)(uintptr_t)(self), 0x1036c1b0u, 0x10u, 0u));
    t27 = in_ecx;
    t28 = in_edx;
    if (t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        self = (unsigned char *)(uintptr_t)((uint32_t)((XI_GLOBAL(uint32_t, 0x1036c19cu))));
;
        xi_st32(XI_PTRP(unsigned char *, self) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1036c1a0u))));
        t29 = (XI_GLOBAL(uint32_t, 0x1036c1a4u));
        xi_st32(self + (8), (uint32_t)(t29));
        t30 = (XI_GLOBAL(uint32_t, 0x1036c1a8u));
        xi_st32(self + (12), (uint32_t)(t30));
        eax = t30;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t29;
    }
    xi_st8(self + (16), (uint8_t)(0u));
    xi_st16(XI_PTRP(unsigned char *, self) + (32), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2))));
    xi_st16(self + (36), (uint16_t)((uint16_t)arg2));
    xi_st16(self + (34), (uint16_t)((uint16_t)arg3));
    return;
}
