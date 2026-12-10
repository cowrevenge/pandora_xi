/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101281f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_AddLogModeCnt_101281f0.h"

void CTkMsgWinData_AddLogModeCnt(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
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
    default: XI_TRAP(0x10128215u, "switch");
    }
    return;
L_1012821c: ;
    t10 = xi_ld8(self + (409632));
    xi_st8(self + (409632), (uint8_t)((uint8_t)((uint8_t)arg2 + t10)));
    if ((uint8_t)((uint8_t)arg2 + t10) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t10);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t10);
        xi_st8(self + (409632), (uint8_t)(0x64u));
    }
    xi_st16(self + (409650), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409650)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_1012824f: ;
    t9 = xi_ld8(self + (409633));
    xi_st8(self + (409633), (uint8_t)((uint8_t)((uint8_t)arg2 + t9)));
    if ((uint8_t)((uint8_t)arg2 + t9) < 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t9);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t9);
        xi_st8(self + (409633), (uint8_t)(0x64u));
    }
    xi_st16(self + (409654), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409654)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_10128282: ;
    t8 = xi_ld8(self + (409634));
    xi_st8(self + (409634), (uint8_t)((uint8_t)((uint8_t)arg2 + t8)));
    if ((uint8_t)((uint8_t)arg2 + t8) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t8);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t8);
        xi_st8(self + (409634), (uint8_t)(0x64u));
    }
    xi_st16(self + (409652), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409652)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_101282b5: ;
    t7 = xi_ld8(self + (409635));
    xi_st8(self + (409635), (uint8_t)((uint8_t)((uint8_t)arg2 + t7)));
    if ((uint8_t)((uint8_t)arg2 + t7) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t7);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t7);
        xi_st8(self + (409635), (uint8_t)(0x64u));
    }
    xi_st16(self + (409646), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409646)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_101282e8: ;
    t6 = xi_ld8(self + (409636));
    xi_st8(self + (409636), (uint8_t)((uint8_t)((uint8_t)arg2 + t6)));
    if ((uint8_t)((uint8_t)arg2 + t6) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t6);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t6);
        xi_st8(self + (409636), (uint8_t)(0x64u));
    }
    xi_st16(self + (409648), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409648)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_1012831b: ;
    t5 = xi_ld8(self + (409637));
    xi_st8(self + (409637), (uint8_t)((uint8_t)((uint8_t)arg2 + t5)));
    if ((uint8_t)((uint8_t)arg2 + t5) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t5);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t5);
        xi_st8(self + (409637), (uint8_t)(0x64u));
    }
    xi_st16(self + (409658), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409658)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_1012834e: ;
    t4 = xi_ld8(self + (409639));
    xi_st8(self + (409639), (uint8_t)((uint8_t)((uint8_t)arg2 + t4)));
    if ((uint8_t)((uint8_t)arg2 + t4) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t4);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t4);
        xi_st8(self + (409639), (uint8_t)(0x64u));
    }
    xi_st16(self + (409656), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409656)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_10128381: ;
    t3 = xi_ld8(self + (409640));
    xi_st8(self + (409640), (uint8_t)((uint8_t)((uint8_t)arg2 + t3)));
    if ((uint8_t)((uint8_t)arg2 + t3) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t3);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t3);
        xi_st8(self + (409640), (uint8_t)(0x64u));
    }
    xi_st16(self + (409662), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409662)))));
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
L_101283b4: ;
    t2 = xi_ld8(self + (409641));
    xi_st8(self + (409641), (uint8_t)((uint8_t)((uint8_t)arg2 + t2)));
    if ((uint8_t)((uint8_t)arg2 + t2) <= 0x64u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t2);
    }
    else
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg2 + t2);
        xi_st8(self + (409641), (uint8_t)(0x64u));
    }
    xi_st16(self + (409664), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409664)))));
L_101283d5: ;
    xi_st16(self + (409644), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409644)))));
    xi_st16(self + (409660), (uint16_t)((uint16_t)((uint16_t)arg2 + xi_ld16(self + (409660)))));
    *out_edx = edx;
    return;
}
