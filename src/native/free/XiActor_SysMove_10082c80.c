/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_SysMove_10082c80.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "vec3_sub_10027120.h"

void XiActor_SysMove(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_1c_f;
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
    uint32_t t2;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10082c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10082c94;
    case 0x10082ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10082ca2;
    case 0x10082cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082caf;
    case 0x10082cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082cb6;
    case 0x10082cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082cba;
    case 0x10082cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082cc1;
    case 0x10082ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082ccb;
    case 0x10082ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082ccf;
    case 0x10082cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082cde;
    case 0x10082ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082ce9;
    case 0x10082d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10082d09;
    case 0x10082d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10082d1c;
    case 0x10082d24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10082d24;
    case 0x10082d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d26;
    case 0x10082d2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d2d;
    case 0x10082d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d37;
    case 0x10082d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082d3e;
    case 0x10082d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082d42;
    case 0x10082d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10082d49;
    case 0x10082d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d50;
    case 0x10082d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d54;
    case 0x10082d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d5e;
    case 0x10082d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); goto E_10082d65;
    default: break;
    }
E_10082c80:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x42100000u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10082c94:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax + 0x44u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t4 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), eax + 0x44u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10082ca2:
    if ((XI_GLOBAL(uint32_t, 0x1047d578u)) == 0u)
    {
        edi = 0u;
        goto L_10082d2d;
    }
    esi = (XI_GLOBAL(uint32_t, 0x1047d578u));
    edi = 0u;
    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
L_10082caf: ;
E_10082caf:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t6 = CXiActor_IsInModelSlotTable(XI_CAST(unsigned char *, esi));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10082cb6:
    if ((uint8_t)eax == 0u)
    {
E_10082cba:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_10082cc1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t11 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10082ccb:
    if (eax == esi)
    {
        loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
    }
    else
    {
E_10082ccf:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
E_10082cde:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t17 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
E_10082ce9:
        d19 = (double)xi_ldf32(pnx_sp0 + (-16));
        d20 = (double)xi_ldf32(pnx_sp0 + (-24));
        d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d19) + xi_fr(pnx_fcw, d20 * d20));
        d22 = (double)xi_ldf32(pnx_sp0 + (-28));
        if (!(d21 < d22))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx);
            x0 = d21;
            goto L_10082d24;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx);
        x0 = d21;
E_10082d09:
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (140));
        if (!(d23 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            goto L_10082d24;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_10082d1c:
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)x0));
        edi = esi;
        loc_1c_f = (double)(float)x0;
    }
L_10082d26: ;
E_10082d26:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        goto L_10082caf;
    }
L_10082d2d: ;
E_10082d2d:
    if ((XI_GLOBAL(uint32_t, 0x1047d578u)) == 0u) goto L_10082d50;
    esi = (XI_GLOBAL(uint32_t, 0x1047d578u));
L_10082d37: ;
E_10082d37:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t24 = CXiActor_IsInModelSlotTable(XI_CAST(unsigned char *, esi));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10082d3e:
    if ((uint8_t)eax != 0u)
    {
E_10082d42:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    }
E_10082d49:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (84)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
        goto L_10082d37;
    }
L_10082d50: ;
E_10082d50:
    if (edi != 0u)
    {
E_10082d54:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (178)) != 0u)
        {
E_10082d5e:
            xi_st8(XI_PTR(unsigned char *, edi) + (178), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (178)) & 0xfeu));
        }
    }
E_10082d65:
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return;
L_10082d24: ;
E_10082d24:
    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
    goto L_10082d26;
}
