/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025ff90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_RecordFrameLateness_1025ff90.h"

void CBaseVideoRenderer_RecordFrameLateness(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    int64_t q1;
    int64_t q13;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    q1 = (int64_t)cow_muls(0x68db8badu, arg1);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 0xcu);
    t3 = t2 + (t2 >> 0x1fu);
    if ((int32_t)t3 > 1000)
    {
        eax = t2 >> 0x1fu;
        edx = t3;
        esi = t3;
        goto L_1025ffba;
    }
    eax = t2 >> 0x1fu;
    edx = t3;
    esi = t3;
    if ((int32_t)esi >= -1000) goto L_1025ffdd;
L_1025ffba: ;
    if ((int32_t)xi_ld32(self + (292)) > 1)
    {
        t4 = (((int32_t)esi <= 0) - 1u & 0x7d0u) - 0x3e8u;
        edx = t4;
        esi = t4;
    }
    else
    {
        esi = 0u;
    }
L_1025ffdd: ;
    if ((int32_t)xi_ld32(self + (292)) <= 1)
    {
        edi = xi_ld32(self + (292));
    }
    else
    {
        edi = xi_ld32(self + (292));
        t5 = esi + xi_ld32(self + (296));
        t6 = xi_ld32(self + (300));
        t7 = xi_ld32(self + (296));
        xi_st32(self + (296), (uint32_t)(t5));
        t8 = (uint32_t)((int32_t)esi >> 0x1fu) + t6 + (esi + t7 < t7);
        xi_st32(self + (300), (uint32_t)(t8));
        t9 = esi * esi + xi_ld32(self + (304));
        t10 = xi_ld32(self + (308));
        t11 = xi_ld32(self + (304));
        xi_st32(self + (304), (uint32_t)(t9));
        t12 = t10 + (uint32_t)((int32_t)(esi * esi) >> 0x1fu) + (esi * esi + t11 < t11);
        xi_st32(self + (308), (uint32_t)(t12));
        eax = t12;
        edx = (uint32_t)((int32_t)(esi * esi) >> 0x1fu);
    }
    if ((int32_t)edi > 2)
    {
        q13 = (int64_t)cow_muls(0x68db8badu, arg2);
        t14 = (uint32_t)((int32_t)cow_qhi(q13) >> 0xcu);
        t15 = t14 + (t14 >> 0x1fu);
        if ((int32_t)t15 > 1000) goto L_10260051;
        esi = t15;
        if ((int32_t)esi >= 0) goto L_10260056;
L_10260051: ;
        esi = 0x3e8u;
L_10260056: ;
        t16 = esi * esi + xi_ld32(self + (320));
        t17 = xi_ld32(self + (328));
        t18 = xi_ld32(self + (320));
        xi_st32(self + (320), (uint32_t)(t16));
        t19 = xi_ld32(self + (324)) + (uint32_t)((int32_t)(esi * esi) >> 0x1fu) + (esi * esi + t18 < t18);
        t20 = xi_ld32(self + (332));
        xi_st32(self + (324), (uint32_t)(t19));
        xi_st32(self + (328), (uint32_t)(esi + t17));
        t21 = (uint32_t)((int32_t)esi >> 0x1fu) + t20 + (esi + t17 < t17);
        xi_st32(self + (332), (uint32_t)(t21));
        eax = t21;
        edx = (uint32_t)((int32_t)esi >> 0x1fu);
    }
    xi_st32(self + (292), (uint32_t)(edi + 1u));
    *out_edx = edx;
    return;
}
