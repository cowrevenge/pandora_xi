/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"

void XiAtelBuff_MotionSetChg(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (238)) == 8u)
    {
        edx = in_edx;
        goto L_1008a1ca;
    }
    if (xi_ld32(self + (160)) == 0u)
    {
        edx = in_edx;
        goto L_1008a1d4;
    }
    ecx = xi_ld32(self + (160));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CXiActor_IsInModelSlotTable(XI_CAST(unsigned char *, ecx));
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1008a1d4;
    }
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((XiAtelBuff_XiAtelBuff_can_dig((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    if ((uint8_t)t3 != 1u)
    {
        edx = t4;
        goto L_1008a1d4;
    }
    edx = t4;
L_1008a1ca: ;
    xi_st32(self + (400), (uint32_t)(0x20696863u));
L_1008a1d4: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)((XiAtelBuff_fn_10087dc0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    if ((uint8_t)t5 == 2u)
    {
        edx = t7;
        goto L_1008a2b1;
    }
    ecx = t6;
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10095790u)(0xffu);
    t9 = machine_edx;
    if ((uint8_t)t8 == 0u)
    {
        if (xi_ld32(self + (368)) != 0x2fu)
        {
            eax = xi_ld32(self + (400));
        }
        else
        {
            eax = xi_ld32(self + (404));
        }
    }
    else
    {
        eax = t8;
        edx = t9;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((XiAtelBuff_fn_1008e130((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
        if ((uint8_t)t10 != 0u) goto L_1008a213;
        t11 = xi_ld32(self + (300));
        if (t11 >> 0x1eu & 1u) goto L_1008a213;
        eax = t11;
        if (eax >> 0x1fu == 0u) goto L_1008a21b;
L_1008a213: ;
        eax = xi_ld32(self + (404));
    }
L_1008a23a: ;
    t12 = xi_ld32(self + (408));
    xi_st32(self + (424), (uint32_t)(eax));
    xi_st32(self + (420), (uint32_t)(eax));
    xi_st32(self + (428), (uint32_t)(eax));
    t13 = xi_ld32(self + (412));
    xi_st32(self + (432), (uint32_t)(t12));
    xi_st32(self + (436), (uint32_t)(t13));
    if (xi_ld8(self + (238)) == 2u)
    {
        eax = (t13 & 0xffffff00u) | xi_ld8(self + (238));
        edx = t12;
        goto L_1008a272;
    }
    eax = (t13 & 0xffffff00u) | xi_ld8(self + (238));
    edx = t12;
    if ((uint8_t)eax != 7u) goto L_1008a2e0;
L_1008a272: ;
    if (xi_ld16(self + (252)) < 0x3c0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (252));
        goto L_1008a285;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(self + (252));
    if ((uint16_t)eax <= 0x3c9u) goto L_1008a29d;
L_1008a285: ;
    if ((uint16_t)eax < 0x979u) goto L_1008a291;
    if ((uint16_t)eax <= 0x97du) goto L_1008a29d;
L_1008a291: ;
    if ((uint16_t)eax < 0x9bfu) goto L_1008a2e0;
    if ((uint16_t)eax > 0x9c3u) goto L_1008a2e0;
L_1008a29d: ;
    t14 = xi_ld32(self + (400));
    xi_st32(self + (428), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return;
L_1008a21b: ;
    eax = xi_ld32(self + (416));
    goto L_1008a23a;
L_1008a2b1: ;
    xi_st32(self + (428), (uint32_t)(0x20316664u));
    xi_st32(self + (424), (uint32_t)(0x20746664u));
    xi_st32(self + (420), (uint32_t)(0x20746664u));
    xi_st32(self + (432), (uint32_t)(0x206b7261u));
    xi_st32(self + (436), (uint32_t)(0x20727368u));
    eax = 0x20746664u;
L_1008a2e0: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    return;
}
