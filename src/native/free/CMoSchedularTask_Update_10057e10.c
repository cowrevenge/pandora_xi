/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10057e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Update_10057e10.h"
#include "CMoSchedularTask_Interpret_10057fb0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmSchedulerTask_OnDie_10057c20.h"
#include "YmSchedulerTask_SetNextTag_10062de0.h"

uint32_t CMoSchedularTask_Update(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d10;
    double d11;
    double d12;
    double d16;
    double d21;
    double d22;
    double d23;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10057e20u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10057e20;
    case 0x10057e27u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10057e27;
    case 0x10057e2eu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10057e2e;
    case 0x10057e41u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057e41;
    case 0x10057e53u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057e53;
    case 0x10057e6du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057e6d;
    case 0x10057e87u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10057e87;
    case 0x10057e9du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10057e9d;
    case 0x10057eb0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10057eb0;
    case 0x10057ec6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057ec6;
    case 0x10057edeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057ede;
    case 0x10057ee7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057ee7;
    case 0x10057ef2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057ef2;
    case 0x10057ef9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10057ef9;
    case 0x10057f00u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f00;
    case 0x10057f09u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f09;
    case 0x10057f0du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f0d;
    case 0x10057f39u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f39;
    case 0x10057f3cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f3c;
    case 0x10057f48u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f48;
    case 0x10057f53u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f53;
    case 0x10057f55u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f55;
    case 0x10057f70u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f70;
    case 0x10057f7au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f7a;
    case 0x10057f7cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f7c;
    case 0x10057f8cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); goto E_10057f8c;
    case 0x10057fa3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; goto E_10057fa3;
    default: break;
    }
E_10057e10:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(self + (325)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (325));
        goto L_10057e2e;
    }
E_10057e20:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))((uint32_t)(uintptr_t)(self), 1u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
L_10057e27: ;
E_10057e27:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10057e2e: ;
E_10057e2e:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (uint32_t)(uintptr_t)(YmResource_fn_10071060((struct YmResource *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x80u), edx, edx, &pnx_callee_edx));
    t5 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_10057ef9;
    }
    eax = t4;
    edx = t5;
E_10057e41:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld8(self + (320)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (320));
E_10057e6d:
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)));
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760));
        xi_stf32(self + (152), (float)((float)d7));
        x0 = d8;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (320));
E_10057e53:
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1065cb0cu)));
        xi_stf32(self + (152), (float)((float)d6));
        x0 = (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1065cb0cu));
    }
E_10057e87:
    d9 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(self + (148)));
    xi_stf32(self + (148), (float)((float)d9));
    XI_GLOBAL(uint32_t, 0x1047bef8u) = (uint32_t)(0u);
;
    loc_8 = 0u;
L_10057e9d: ;
E_10057e9d:
    d10 = (double)xi_ldf32(self + (152));
    if (!(d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057eb0:
        d11 = (double)(float)-(double)xi_ldf32(self + (152));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d11));
        xi_st32(self + (152), (uint32_t)(0u));
    }
E_10057ec6:
    d12 = (double)xi_ldf32(self + (152));
    if (xi_ld32(self + (136)) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = xi_ld32(self + (136));
        goto L_10057f00;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057ede:
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057f8c;
E_10057ee7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = (uint32_t)(uintptr_t)(YmSchedulerTask_OnDie(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t14 = machine_edx;
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
E_10057ef2:
        xi_st8(self + (325), (uint8_t)(1u));
    }
L_10057ef9: ;
E_10057ef9:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10057f00: ;
E_10057f00:
    if (PARITY(eax >> 8u & 0x44u)) goto L_10057f8c;
E_10057f09:
    if (ecx == 0u) goto L_10057f8c;
L_10057f0d: ;
E_10057f0d:
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t15 * (double)xi_ldf32(self + (156))) + (double)xi_ldf32(self + (152)));
    xi_stf32(self + (152), (float)((float)d16));
    *out_eax = eax;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t17 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t18 = machine_edx;
    if (t17 == 1u)
    {
        eax = t17 - 1u;
        edx = t18;
        goto L_10057e27;
    }
    eax = t17 - 1u;
    edx = t18;
E_10057f39:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10057ef9;
    }
E_10057f3c:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0)) == 0u)
    {
E_10057f53:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (136))) + (0));
        ecx = xi_ld32(self + (136));
E_10057f48:
        eax = ecx + (eax >> 8u & 0x1fu) * 4u;
    }
E_10057f55:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (uint32_t)(uintptr_t)((YmSchedulerTask_SetNextTag((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    t20 = machine_edx;
    d21 = (double)xi_ldf32(self + (152));
    if (d21 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t20;
        goto L_10057f7c;
    }
    eax = (t19 & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t20;
E_10057f70:
    if (xi_ld32(self + (136)) != 0u)
    {
        ecx = xi_ld32(self + (136));
        goto L_10057f0d;
    }
E_10057f7a:
L_10057f8c: ;
E_10057f8c:
    d23 = (double)xi_ldf32(self + (152));
    if (d23 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10057e9d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d23, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10057fa3:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10057f7c: ;
E_10057f7c:
    d22 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (152)) - (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(self + (152), (float)((float)d22));
    goto L_10057f8c;
    return eax;
}
