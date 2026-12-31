/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventPosAndDir_100b5dd0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_ReqExecHitCheck_1008f2a0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_update_event_position_10092f90.h"

void XiEvent_CodeSetEventPosAndDir(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d10;
    double d12;
    double d19;
    double d4;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b5dddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100b5ddd;
    case 0x100b5e00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5e00;
    case 0x100b5e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5e23;
    case 0x100b5e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5e46;
    case 0x100b5e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5e7b;
    case 0x100b5ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5ea3;
    case 0x100b5ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100b5ec4;
    case 0x100b5ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5ef6;
    case 0x100b5ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_100b5ef8;
    case 0x100b5f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5f25;
    case 0x100b5f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5f29;
    case 0x100b5f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5f39;
    case 0x100b5f4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5f4b;
    case 0x100b5f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5f5d;
    default: break;
    }
E_100b5dd0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100b5ddd:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    t3 = xi_ld32(self + (608));
    d4 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, t3) + (320), (float)((float)d4));
    *out_eax = t3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100b5e00:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328), (float)((float)d7));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t8 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t8;
E_100b5e23:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
    t9 = xi_ld32(self + (608));
    d10 = xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, t9) + (324), (float)((float)d10));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    eax = t11;
E_100b5e46:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)eax * (double)(XI_GLOBAL(float, 0x10329d2cu))) * (double)(XI_GLOBAL(float, 0x10330250u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340), (float)((float)d12));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        eax = xi_ld16(self + (2));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
E_100b5e7b:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (288));
        if (!((xi_ld32(XI_PTR(unsigned char *, ecx) + (296)) >> 0xeu | t13 >> 0x15u | t13 >> 0x14u) & 1u))
        {
E_100b5ea3:
            t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
            if (eax != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
            {
                eax = xi_ld32(self + (608));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328));
                loc_8 = t14;
E_100b5ef8:
                xi_st32(pnx_sp0 + (-4), (uint32_t)(edx));
                t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (320));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_8));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
                *out_eax = t17;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t18 = VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t17, edx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, edx, 0u, (pnx_esp - 0x14u), loc_8, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                eax = t18;
            }
            else
            {
                eax = xi_ld32(self + (608));
                edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328));
                loc_8 = t14;
E_100b5ec4:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
                t15 = xi_ld32(XI_PTR(unsigned char *, eax) + (320));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0x42480000u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t15));
                *out_eax = t15;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                t16 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t15, edx, (pnx_sp0_src - 0x2cu), loc_8, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
                eax = t16;
E_100b5ef6: ;
            }
E_100b5f25:
            if ((uint8_t)eax == 1u)
            {
E_100b5f29:
                d19 = (double)xi_ldf32(pnx_sp0 + (-16));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324), (float)((float)d19));
            }
        }
E_100b5f39:
        *out_edx = xi_ld16(self + (2));
        t20 = xi_ld16(self + (2));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (XiEvent_update_event_position(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t20 * 4u))), in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t21 = (*out_edx);
        edx = t21;
E_100b5f4b:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        (XiAtelBuff_ReqExecHitCheck(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_100b5f5d:
    t22 = xi_ld16(self + (598));
    xi_st16(self + (598), (uint16_t)((uint16_t)(t22 + 9u)));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    return;
}
