/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101281f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_AddLogModeCnt_101281f0.h"

uint32_t CTkMsgWinData_AddLogModeCnt(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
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
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint8_t)arg1 - 1u > 0xddu)
    {
        edx = in_edx;
        goto L_101283d5;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101283e8u + xi_ld8(XI_PTR(unsigned char *, 0x10128410u + (uint8_t)arg1 - 1u)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10128410u + (uint8_t)arg1 - 1u));
    switch (t1 - XI_RD)
    {
    case 0x1012821cu: goto L_1012821c;
    case 0x1012824fu: goto L_1012824f;
    case 0x10128282u: goto L_10128282;
    case 0x101282b5u: goto L_101282b5;
    case 0x101282e8u: goto L_101282e8;
    case 0x1012831bu: goto L_1012831b;
    case 0x1012834eu: goto L_1012834e;
    case 0x10128381u: goto L_10128381;
    case 0x101283b4u: goto L_101283b4;
    case 0x101283d5u: goto L_101283d5;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1012821c: ;
    t32 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64020u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64020u), (uint8_t)((uint8_t)((uint8_t)arg2 + t32)));
    if ((uint8_t)((uint8_t)arg2 + t32) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t32);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t32);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64020u), (uint8_t)(0x64u));
    }
    t33 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64032u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64032u), (uint16_t)((uint16_t)(t33 + (uint16_t)arg2)));
    t34 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t34 + (uint16_t)arg2)));
    t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t35 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_1012824f: ;
    t28 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64021u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64021u), (uint8_t)((uint8_t)((uint8_t)arg2 + t28)));
    if ((uint8_t)((uint8_t)arg2 + t28) < 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t28);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t28);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64021u), (uint8_t)(0x64u));
    }
    t29 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64036u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64036u), (uint16_t)((uint16_t)(t29 + (uint16_t)arg2)));
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t30 + (uint16_t)arg2)));
    t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t31 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_10128282: ;
    t24 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64022u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64022u), (uint8_t)((uint8_t)((uint8_t)arg2 + t24)));
    if ((uint8_t)((uint8_t)arg2 + t24) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t24);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t24);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64022u), (uint8_t)(0x64u));
    }
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64034u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64034u), (uint16_t)((uint16_t)(t25 + (uint16_t)arg2)));
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t26 + (uint16_t)arg2)));
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t27 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_101282b5: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64023u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64023u), (uint8_t)((uint8_t)((uint8_t)arg2 + t20)));
    if ((uint8_t)((uint8_t)arg2 + t20) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t20);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t20);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64023u), (uint8_t)(0x64u));
    }
    t21 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402eu), (uint16_t)((uint16_t)(t21 + (uint16_t)arg2)));
    t22 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t22 + (uint16_t)arg2)));
    t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t23 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_101282e8: ;
    t16 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64024u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64024u), (uint8_t)((uint8_t)((uint8_t)arg2 + t16)));
    if ((uint8_t)((uint8_t)arg2 + t16) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t16);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t16);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64024u), (uint8_t)(0x64u));
    }
    t17 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64030u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64030u), (uint16_t)((uint16_t)(t17 + (uint16_t)arg2)));
    t18 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t18 + (uint16_t)arg2)));
    t19 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t19 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_1012831b: ;
    t12 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64025u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64025u), (uint8_t)((uint8_t)((uint8_t)arg2 + t12)));
    if ((uint8_t)((uint8_t)arg2 + t12) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t12);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t12);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64025u), (uint8_t)(0x64u));
    }
    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403au), (uint16_t)((uint16_t)(t13 + (uint16_t)arg2)));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t14 + (uint16_t)arg2)));
    t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t15 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_1012834e: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64027u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64027u), (uint8_t)((uint8_t)((uint8_t)arg2 + t8)));
    if ((uint8_t)((uint8_t)arg2 + t8) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t8);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t8);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64027u), (uint8_t)(0x64u));
    }
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64038u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64038u), (uint16_t)((uint16_t)(t9 + (uint16_t)arg2)));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t10 + (uint16_t)arg2)));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t11 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_10128381: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64028u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64028u), (uint8_t)((uint8_t)((uint8_t)arg2 + t4)));
    if ((uint8_t)((uint8_t)arg2 + t4) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t4);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t4);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64028u), (uint8_t)(0x64u));
    }
    t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403eu), (uint16_t)((uint16_t)(t5 + (uint16_t)arg2)));
    t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t6 + (uint16_t)arg2)));
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t7 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
L_101283b4: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64029u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64029u), (uint8_t)((uint8_t)((uint8_t)arg2 + t2)));
    if ((uint8_t)((uint8_t)arg2 + t2) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t2);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t2);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64029u), (uint8_t)(0x64u));
    }
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64040u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64040u), (uint16_t)((uint16_t)(t3 + (uint16_t)arg2)));
L_101283d5: ;
    t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6402cu), (uint16_t)((uint16_t)(t36 + (uint16_t)arg2)));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6403cu), (uint16_t)((uint16_t)(t37 + (uint16_t)arg2)));
    *out_edx = edx;
    return arg2;
}
