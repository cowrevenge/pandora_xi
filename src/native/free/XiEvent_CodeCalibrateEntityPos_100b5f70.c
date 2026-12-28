/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeCalibrateEntityPos_100b5f70.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_update_event_position_10092f90.h"

void XiEvent_CodeCalibrateEntityPos(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
double d11;
    double d14;
    double d16;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b5f9au: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100b5f9a;
    case 0x100b5fb3u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100b5fb3;
    case 0x100b5fc1u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_100b5fc1;
    case 0x100b606du: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b606d;
    case 0x100b6078u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b6078;
    case 0x100b60beu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b60be;
    case 0x100b60cau: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b60ca;
    case 0x100b610bu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b610b;
    case 0x100b6115u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100b6115;
    case 0x100b612eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b612e;
    default: break;
    }
E_100b5f70:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_XiEvent_get_operand_value((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    pnx_esp = pnx_sp0_src - 0x18u;
    t3 = (uint32_t)(uintptr_t)(XiEvent_GetActorIndex(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t2, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    if ((uint8_t)t3 != 1u)
    {
        esi = in_esi;
        loc_14 = in_ebp;
        loc_18 = in_edi;
    }
    else
    {
        edx = t4;
E_100b5f9a:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u)) == 0u)
        {
            esi = in_esi;
            loc_14 = in_ebp;
            loc_18 = in_edi;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(pnx_sp0 + (-16)) * 4u));
            ebp = (uint16_t)xi_ld32(pnx_sp0 + (-16));
E_100b5fb3:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
            {
                esi = in_esi;
                loc_14 = in_ebp;
                loc_18 = in_edi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
E_100b5fc1:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
                *out_eax = eax;
                *out_edx = edx;
                t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (608));
                pnx_esp = pnx_sp0_src - 0x1cu;
    t6 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t7 = (*out_edx);
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
                d8 = xi_fr(pnx_fcw, (double)(int32_t)t6 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
                xi_stf32(XI_PTR(unsigned char *, t5) + (320), (float)((float)d8));
                *out_edx = t7;
    t9 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t10 = (*out_edx);
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
                d11 = xi_fr(pnx_fcw, (double)(int32_t)t9 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
                xi_stf32(XI_PTR(unsigned char *, t5) + (328), (float)((float)d11));
                *out_edx = t10;
    t12 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t13 = (*out_edx);
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0xbu));
                d14 = xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
                xi_stf32(XI_PTR(unsigned char *, t5) + (324), (float)((float)d14));
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t15));
                d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t15 * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
                xi_stf32(XI_PTR(unsigned char *, t5) + (340), (float)((float)d16));
                t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))) + (288));
                if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))) + (296)) >> 0xeu | t17 >> 0x15u | t17 >> 0x14u) & 1u)
                {
                    eax = t17 >> 0x15u;
                    edx = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))) + (296)) >> 0xeu & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))) + (296)) >> 0xeu | t17 >> 0x15u | t17 >> 0x14u);
                }
                else
                {
                    esi = t5;
E_100b606d:
                    if (ebp != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
                    {
E_100b60ca:
                        t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (328));
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t24));
                        t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (324));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t25));
                        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t26));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t25));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
                        *out_eax = t25;
                        *out_edx = t24;
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        t27 = (VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t26, t25, t24, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, edx, esi, (pnx_esp - 0x14u), t25, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t28 = (*out_edx);
                        if ((uint8_t)t27 != 1u)
                        {
                            eax = t27;
                            edx = t28;
                        }
                        else
                        {
                            eax = t27;
E_100b610b:
                            t29 = xi_ld32(pnx_sp0 + (-16));
                            xi_st32(XI_PTR(unsigned char *, esi) + (324), (uint32_t)(t29));
                            edx = t29;
                        }
                    }
                    else
                    {
E_100b6078:
                        t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (328));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
                        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (324));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
                        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (320));
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(t20));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x42480000u));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
                        *out_eax = t18;
                        *out_edx = t20;
                        pnx_esp = pnx_sp0_src - 0x1cu;
                        t21 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t20, t19, t18, 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t19, pnx_st, pnx_top, 0u, &pnx_callee_ecx);
                        t22 = (*out_edx);
                        if ((uint8_t)t21 != 1u)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            edx = t22;
E_100b60be:
                            t23 = xi_ld32(pnx_sp0 + (-16));
                            xi_st32(XI_PTR(unsigned char *, esi) + (324), (uint32_t)(t23));
                            eax = t23;
                        }
                    }
                }
E_100b6115:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t30 = (XiEvent_update_event_position(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))), ebp, in_ebx, in_edi, esi, in_fswx, ebp, in_ebx, in_edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t31 = (*out_edx);
                (XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ebp * 4u))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                esi = xi_ld32(pnx_sp0 + (-28));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
        }
    }
E_100b612e:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xdu)));
    *out_esi = esi;
    *out_edi = loc_18;
    *out_ebp = loc_14;
    return;
}
