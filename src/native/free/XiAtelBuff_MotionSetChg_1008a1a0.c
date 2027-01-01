/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_MotionSetChg_1008a1a0.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "XiAtelBuff_MotionSetReset_1008a2f0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"
#include "XiAtelBuff_fn_1008e130_1008e130.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uint32_t XiAtelBuff_MotionSetChg(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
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

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 8u)
    {
        edx = in_edx;
        goto L_1008a1ca;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) == 0u)
    {
        edx = in_edx;
        goto L_1008a1d4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable(XI_CAST(unsigned char *, ecx));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
        goto L_1008a1d4;
    }
    edx = t2;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t3 = (XiAtelBuff_XiAtelBuff_can_dig((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_edx);
    if ((uint8_t)t3 != 1u)
    {
        edx = t4;
        goto L_1008a1d4;
    }
    edx = t4;
L_1008a1ca: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint32_t)(0x20696863u));
L_1008a1d4: ;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t5 = (XiAtelBuff_fn_10087dc0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 2u)
    {
        edx = t7;
        goto L_1008a2b1;
    }
    ecx = t6;
    edx = t7;
    *out_edx = edx;
    t8 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), 0xffu);
    t9 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u)) != 0x2fu)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
        }
    }
    else
    {
        eax = t8;
        edx = t9;
        { pnx_callee_eax = eax; t10 = (XiAtelBuff_fn_1008e130(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
        if ((uint8_t)t10 != 0u) goto L_1008a213;
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
        if (t11 >> 0x1eu & 1u) goto L_1008a213;
        eax = t11;
        if (eax >> 0x1fu == 0u) goto L_1008a21b;
L_1008a213: ;
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u));
    }
L_1008a23a: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x198u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu), (uint32_t)(eax));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x19cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b0u), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint32_t)(t13));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu)) == 2u)
    {
        eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
        edx = t12;
        goto L_1008a272;
    }
    eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeeu));
    edx = t12;
    if ((uint8_t)eax != 7u) goto L_1008a2e0;
L_1008a272: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu)) < 0x3c0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
        goto L_1008a285;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfcu));
    if ((uint16_t)eax <= 0x3c9u) goto L_1008a29d;
L_1008a285: ;
    if ((uint16_t)eax < 0x979u) goto L_1008a291;
    if ((uint16_t)eax <= 0x97du) goto L_1008a29d;
L_1008a291: ;
    if ((uint16_t)eax < 0x9bfu) goto L_1008a2e0;
    if ((uint16_t)eax > 0x9c3u) goto L_1008a2e0;
L_1008a29d: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu), (uint32_t)(t14));
    *out_edx = edx;
    return XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x0u));
L_1008a21b: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a0u));
    goto L_1008a23a;
L_1008a2b1: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1acu), (uint32_t)(0x20316664u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a8u), (uint32_t)(0x20746664u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1a4u), (uint32_t)(0x20746664u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b0u), (uint32_t)(0x206b7261u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint32_t)(0x20727368u));
    eax = 0x20746664u;
L_1008a2e0: ;
    *out_edx = edx;
    return XiAtelBuff_MotionSetReset(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0x0u));
}
