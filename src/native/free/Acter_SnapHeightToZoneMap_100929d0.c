/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100929d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_SnapHeightToZoneMap_100929d0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "fn_10026e90_10026e90.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void Acter_SnapHeightToZoneMap(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if ((xi_ld32(self + (288)) >> 8u & 2u) != 0u)
    {
        ecx = xi_ld32(self + (288));
        if (xi_ld8(self + (238)) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
            goto L_10092a07;
        }
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (238));
        if ((uint8_t)eax == 1u) goto L_10092a07;
        if ((uint8_t)eax == 2u) goto L_10092a07;
        if ((uint8_t)eax == 6u) goto L_10092a07;
        if ((uint8_t)eax == 7u) goto L_10092a07;
        if ((uint8_t)eax != 8u) goto L_10092b14;
L_10092a07: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        if ((ecx & 0x100000u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-20)));
            t1 = menu_fulllog_fn_101cc4f0();
            if (t1 != (uint32_t)(uintptr_t)(self))
            {
                t8 = xi_ld32(self + (12));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t8));
                t9 = xi_ld32(self + (8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
                t10 = xi_ld32(self + (4));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
                *out_eax = t8;
                *out_edx = t10;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t11 = (VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t10, t9, t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (XI_GLOBAL(uint32_t, 0x10631f24u)), 0u, edx, 0u, edx, t9, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t12 = machine_edx;
                if ((uint8_t)t11 != 1u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    edx = t12;
                    t13 = xi_ld32(pnx_sp0 + (-16));
                    xi_st32(self + (8), (uint32_t)(t13));
                    eax = t13;
                }
            }
            else
            {
                t2 = xi_ld32(self + (12));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
                t3 = xi_ld32(self + (8));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
                t4 = xi_ld32(self + (4));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x42480000u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
                *out_eax = t4;
                *out_edx = t3;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t5 = (VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t4, t3, t2, 0x42480000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t3, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                t6 = machine_edx;
                if ((uint8_t)t5 != 1u)
                {
                    eax = t5;
                    edx = t6;
                }
                else
                {
                    eax = t5;
                    edx = t6;
                    t7 = xi_ld32(pnx_sp0 + (-16));
                    xi_st32(self + (8), (uint32_t)(t7));
                }
            }
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        t14 = xi_ld32(self + (160)) + 0x34u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
        *out_eax = eax;
        *out_ecx = t14;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t15 = (uint32_t)(uintptr_t)(fn_10026e90(t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_edx));
        t16 = in_ecx;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        t17 = xi_ld32(self + (160)) + 0x5fcu;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t17));
        *out_ecx = t16;
        *out_edx = t17;
        t18 = xi_ld32(self + (160));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
        fn_10026e90(t17, (uint32_t)(uintptr_t)(self + 4u), &pnx_callee_edx);
        t19 = in_ecx;
        t20 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, t18) + (1544), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        t21 = xi_ld32(self + (160)) + 0x5c4u;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t21));
        *out_eax = t21;
        *out_edx = t20;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
    t22 = (uint32_t)(uintptr_t)(fn_10026e90(t21, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_edx));
        t23 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        *out_edx = t23;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-28)));
    t24 = (uint32_t)(uintptr_t)(CXiControlActor_SetVec4(XI_CAST(unsigned char *, xi_ld32(self + (160))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_edx));
        t25 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
        t26 = xi_ld32(self + (160)) + 0xc4u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t26));
        fn_10026e90(t26, (uint32_t)(uintptr_t)(self + 4u), &pnx_callee_edx);
    }
L_10092b14: ;
    return;
}
