/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_SetLift_100c3a60.h"
#include "Mem_AllocObject_10028640.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_1017acd0_1017acd0.h"
#include "VCalibrate2_fn_1017ad10_1017ad10.h"
#include "VCalibrate2_fn_1017ad90_1017ad90.h"
#include "XiLiftActor_GetLiftMatrix_100c3c00.h"
#include "XiLiftActor_GetModelNum_100c3be0.h"
#include "XiLiftActor_SetLift_inner_step_101710d0.h"

void XiLiftActor_SetLift(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d10;
    double d11;
    double d16;
    double d18;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(self + (1520), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = VCalibrate2_fn_1017ad90(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), arg1);
    t2 = machine_edx;
    xi_st32(self + (1476), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t2;
        t3 = xi_ld32(self + (1520));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5d0u));
        *out_eax = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = (uint32_t)(uintptr_t)((VCalibrate2_fn_1017acd0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5d0u), t3, 0u), 0u));
        t5 = machine_edx;
        d6 = (double)xi_ldf32(self + (1488));
        d7 = (double)xi_ldf32(self + (1492));
        if (!(d6 < d7))
        {
            eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx);
            t9 = xi_ld32(self + (1492));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t9));
            edx = t9;
            loc_4 = t9;
        }
        else
        {
            eax = (t4 & 0xffff0000u) | (uint16_t)xi_fsw(d6, d7, (*pnx_top), 0u, in_fswx);
            edx = t5;
            t8 = xi_ld32(self + (1488));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t8));
            loc_4 = t8;
        }
        d10 = (double)xi_ldf32(self + (1488));
        d11 = (double)xi_ldf32(self + (1492));
        if (!(d10 < d11))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx);
            t13 = xi_ld32(self + (1488));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
            loc_8 = t13;
        }
        else
        {
            t12 = xi_ld32(self + (1492));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
            eax = t12;
            loc_8 = t12;
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_4));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t14 = (XiLiftActor_SetLift_inner_step(XI_CAST(unsigned char *, xi_ld32(self + (1476))), 0u, loc_4, loc_8, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t15 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_4));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        (XiLiftActor_SetLift_inner_step(XI_CAST(unsigned char *, xi_ld32(self + (1476))), 1u, loc_4, loc_8, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        d16 = (double)(float)(double)xi_ldf32(self + (1488));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d16));
        t17 = xi_ld32(self + (1520));
        d18 = (double)xi_ldf32(self + (1488));
        xi_st32(self + (1528), (uint32_t)(0u));
        xi_stf32(self + (1516), (float)((float)d18));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(cow_f2bits(d16)));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
        *out_edx = cow_f2bits(d16);
        (VCalibrate2_fn_1017ad10(t17, cow_f2bits(d16)), 0u);
        t19 = machine_edx;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        *out_edx = t19;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t20 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t21 = in_ecx;
        t22 = machine_edx;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t20 << 6u));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
        t23 = Mem_AllocObject(XI_CAST(unsigned char *, t21), t20 << 6u, 4u, t22, t22, &pnx_callee_edx);
        t24 = machine_edx;
        xi_st32(self + (1480), (uint32_t)(t23));
        if (t23 == 0u)
        {
            eax = t23;
        }
        else
        {
            edx = t24;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t25 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
            t26 = machine_edx;
            if ((int32_t)t25 <= 0) goto L_100c3b86;
            eax = t25;
            edx = t26;
            ebx = 0u;
            edi = 0u;
L_100c3b66: ;
            t27 = ebx + xi_ld32(self + (1480));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            XiLiftActor_GetLiftMatrix((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx);
            t28 = machine_edx;
            *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)((XiLiftActor_GetModelNum((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
            t30 = machine_edx;
            if ((int32_t)(edi + 1u) < (int32_t)t29)
            {
                eax = t29;
                edx = t30;
                ebx = ebx + 0x40u;
                edi = edi + 1u;
                goto L_100c3b66;
            }
L_100c3b86: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t31 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 1u, arg1, edx, &pnx_callee_edx);
            xi_st32(self + (1524), (uint32_t)(arg1));
            eax = t31;
        }
    }
    *out_ebx = in_ebx;
    return;
}
