/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventPos_100b5c50.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_update_event_position_10092f90.h"

void XiEvent_CodeSetEventPos(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d16;
    double d4;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b5cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100b5cd2;
    case 0x100b5cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100b5cfa;
    case 0x100b5d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100b5d1b;
    case 0x100b5d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100b5d4f;
    case 0x100b5d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5d7c;
    case 0x100b5d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5d80;
    case 0x100b5d90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b5d90;
    case 0x100b5db4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100b5db4;
    default: break;
    }
E_100b5c50:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    t3 = xi_ld32(self + (608));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, t3) + (320), (float)((float)d4));
    *out_eax = t3;
    *out_edx = t2;
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328), (float)((float)d7));
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    d9 = xi_fr(pnx_fcw, (double)(int32_t)t8 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (float)((float)d9));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) == 0u)
    {
        loc_14 = in_esi;
    }
    else
    {
        eax = xi_ld16(self + (2));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
E_100b5cd2:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
        if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) >> 0xeu | t10 >> 0x15u | t10 >> 0x14u) & 1u)
        {
            loc_14 = in_esi;
        }
        else
        {
E_100b5cfa:
            t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
            if (eax != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
            {
                eax = xi_ld32(self + (608));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328));
                loc_8 = t11;
E_100b5d4f:
                xi_st32(pnx_sp0 + (-4), (uint32_t)(edx));
                t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (320));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_8));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t14));
                *out_eax = t14;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t15 = (VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t14, loc_8, edx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, edx, 0u, (pnx_esp - 0x14u), loc_8, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                eax = t15;
            }
            else
            {
                eax = xi_ld32(self + (608));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328));
                loc_8 = t11;
E_100b5d1b:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
                t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (320));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x42480000u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
                *out_eax = t12;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t13 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t12, loc_8, edx, 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), loc_8, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
                eax = t13;
            }
E_100b5d7c:
            if ((uint8_t)eax != 1u)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
E_100b5d80:
                d16 = (double)xi_ldf32(pnx_sp0 + (-16));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (float)((float)d16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
E_100b5d90:
        *out_edx = xi_ld16(self + (2));
        t17 = xi_ld16(self + (2));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (XiEvent_update_event_position(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t17 * 4u))), in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_edx);
        (XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_100b5db4:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    *out_esi = loc_14;
    *out_edi = in_edi;
    return;
}
