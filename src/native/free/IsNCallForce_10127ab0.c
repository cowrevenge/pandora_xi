/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsNCallForce_10127ab0.h"
#include "Actor_GetObjectByName_10080c70.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "fn_10312090_10312090.h"
#include "fn_10315210_10315210.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t IsNCallForce(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    double d16;
    double d25;
    double d32;
    double d40;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10127aceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10127ace;
    case 0x10127adcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10127adc;
    case 0x10127ae5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10127ae5;
    case 0x10127b1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b1d;
    case 0x10127b25u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b25;
    case 0x10127b29u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b29;
    case 0x10127b33u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b33;
    case 0x10127b46u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b46;
    case 0x10127b49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b49;
    case 0x10127b61u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b61;
    case 0x10127b66u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b66;
    case 0x10127b6eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127b6e;
    case 0x10127be8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10127be8;
    case 0x10127bf2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10127bf2;
    default: break;
    }
E_10127ab0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-44)));
    t1 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0x29u, in_edi, eax, ebx, (uint32_t)(uintptr_t)(self), edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10127ace:
    t4 = eax - arg1 - 1u;
    if ((int32_t)t4 >= 32)
    {
        eax = t4;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t4;
    esi = t4;
E_10127adc:
    if ((int32_t)esi < 1)
    {
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
E_10127ae5:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t5 = fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg1 + 1u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), machine_edx, &pnx_callee_edx);
    t6 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint8_t)(0u));
    *out_edx = t6;
    t7 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t9 = (Actor_GetObjectByName((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), in_eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), t8, &pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    if (t7 == 0u)
    {
        eax = t9;
        edx = t11;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_10127bf2;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    ebx = t9;
    ebp = t7;
E_10127b1d:
    if (ebx == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_10127bf2;
    }
E_10127b25:
    if (ebp != ebx) goto L_10127b33;
E_10127b29:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10127b33: ;
E_10127b33:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (112))) + (528)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (112)) + 0x214u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (112));
E_10127b46:
        esi = eax + 0x7cu;
    }
E_10127b49:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    ecx = ~ecx - 1u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
E_10127b61:
        eax = -cf + 1u - cf;
    }
E_10127b66:
    if (eax != 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_10127bf2;
    }
E_10127b6e:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t13 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t14 = in_ecx;
    t15 = machine_edx;
    *out_edx = t15;
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, t13) + (0));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    t18 = machine_edx;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
    t23 = in_ecx;
    t24 = machine_edx;
    *out_edx = t24;
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, t22) + (8));
    xi_fpush(pnx_st, pnx_top, d25);
    t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    t27 = machine_edx;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    *out_edx = t27;
    t28 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t30 = in_ecx;
    t31 = machine_edx;
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, t29) + (0));
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t35 = machine_edx;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    *out_edx = t35;
    t36 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t37 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t38 = in_ecx;
    t39 = machine_edx;
    d40 = (double)xi_ldf32(XI_PTR(unsigned char *, t37) + (8));
    xi_fpush(pnx_st, pnx_top, d40);
    t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)((t33 - t17) * (t33 - t17) + (t41 - t26) * (t41 - t26)) >= 16)
    {
        eax = t41 - t26;
        edx = (t33 - t17) * (t33 - t17) + (t41 - t26) * (t41 - t26);
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_10127bf2;
    }
    eax = t41 - t26;
    edx = (t33 - t17) * (t33 - t17) + (t41 - t26) * (t41 - t26);
E_10127be8:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10127bf2: ;
E_10127bf2:
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
