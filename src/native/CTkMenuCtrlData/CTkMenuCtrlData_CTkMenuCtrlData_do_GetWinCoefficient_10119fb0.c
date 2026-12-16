/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient_10119fb0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(uint32_t pnx_entry, struct CTkMenuCtrlData *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d36;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    double loc_4_f;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t2;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    case 0x10119fe1u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10119fe1;
    case 0x10119ff5u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10119ff5;
    case 0x1011a025u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1011a025;
    case 0x1011a053u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a053;
    case 0x1011a078u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1011a078;
    case 0x1011a08du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1011a08d;
    case 0x1011a0d2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a0d2;
    case 0x1011a0dau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a0da;
    case 0x1011a0e5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a0e5;
    case 0x1011a0f3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a0f3;
    case 0x1011a104u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1011a104;
    case 0x1011a113u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1011a113;
    case 0x1011a11cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1011a11c;
    case 0x1011a136u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1011a136;
    default: break;
    }
E_10119fb0:
    t1 = (uint32_t)(int16_t)arg_0x18;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = t1 - (uint32_t)(int16_t)arg_0x1c;
    t3 = arg_0x14;
    arg_0x18 = (uint32_t)(t2);
    t4 = arg_0x10;
    arg_0x14 = (uint32_t)(t3);
    arg_0x10 = (uint32_t)(t4);
    if ((self->field_0x99) == 0u)
    {
        loc_8 = t1;
    }
    else
    {
        edx = t3;
        loc_8 = t1;
E_10119fe1:
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
        xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-8)));
        (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (16)), (uint32_t)(uintptr_t)(pnx_sp0 + (20)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_10119ff5:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80805020u));
    t5 = arg_0x14;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    t6 = arg_0x10;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
    t7 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    t8 = (uint32_t)(int16_t)arg_0x8;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    t9 = arg_0x4;
    *out_eax = t6;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
    t10 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t9), t8, t7, t6, t5, 0x80805020u, 0u, 0u, 0u, ebp, ebx, t9, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, t6, t5, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t11 = in_ecx;
    t12 = in_edx;
    eax = t10;
    ecx = t11;
    edx = t12;
    ebx = t9;
    esi = t7;
    edi = t8;
E_1011a025:
    d13 = (double)(float)(double)(int32_t)arg_0x18;
    xi_stf32(pnx_sp0 + (-4), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032d444u)) * (double)(int32_t)xi_ld32(pnx_sp0 + (-8)));
    t15 = xi_ld32(pnx_sp0 + (-8));
    arg_0x1c = (float)((float)d14);
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t15 - (double)arg_0x1c) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x4 = (float)((float)d16);
    ebp = 0u;
    loc_4_f = d13;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
L_1011a053: ;
E_1011a053:
    d17 = xi_fr(pnx_fcw, loc_4_f - xi_fr(pnx_fcw, (double)arg_0x4 * x0));
    arg_0x18 = xi_as_u32((float)((float)d17));
    d18 = (double)xi_as_f32(arg_0x18);
    if (d18 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1011a078:
        d19 = (double)xi_as_f32(arg_0x18);
        d20 = (double)arg_0x1c;
        if ((xi_fsw(d19, d20, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d19, d20, (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, d20, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1011a08d:
            d21 = xi_fr(pnx_fcw, (double)arg_0x10 * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x18) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x1c)) * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))));
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x18) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x1c)) * (double)(XI_GLOBAL(uint32_t, 0x1032b15cu))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
            d23 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)arg_0x1c);
            arg_0x8 = xi_as_u32((float)((float)d21));
            d24 = xi_fr(pnx_fcw, d22 * (double)arg_0x14);
            arg_0xc = xi_as_u32((float)((float)d24));
            d25 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, d23 * (double)xi_as_f32(arg_0x18)));
            if (!(d25 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = d25;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d25, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = d25;
E_1011a0d2:
                x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
            }
E_1011a0da:
            *out_edx = edx;
            d26 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032ae60u)));
            xi_fpush(pnx_st, pnx_top, d26);
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t27 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t28 = in_edx;
            eax = t27;
            edx = t28;
E_1011a0e5:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            if (ebp == 0u)
            {
                eax = eax << 0x18u | 0x805020u;
E_1011a104:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                t31 = arg_0xc;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t31));
                t32 = arg_0x8;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
                loc_20 = 0u;
                loc_28 = eax;
                eax = t31;
                loc_2c = t31;
                loc_30 = t32;
            }
            else
            {
                eax = eax << 0x18u | 0x805020u;
E_1011a0f3:
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0x44u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                t29 = arg_0xc;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t29));
                t30 = arg_0x8;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t30));
                edx = t30;
                loc_20 = 0x44u;
                loc_28 = eax;
                loc_2c = t29;
                loc_30 = t30;
            }
E_1011a113:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
            t33 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), edi, esi, loc_30, loc_2c, loc_28, 1u, loc_20, 0u, ebp, ebx, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, loc_30, loc_2c, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t34 = in_ecx;
            t35 = in_edx;
            eax = t33;
            ecx = t34;
            edx = t35;
            loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
        }
    }
E_1011a11c:
    arg_0x18 = (uint32_t)(ebp + 1u);
    d36 = (double)(int32_t)arg_0x18;
    if (d36 < (double)(XI_GLOBAL(uint32_t, 0x10329990u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(uint32_t, 0x10329990u)), (*pnx_top), 1u, in_fswx);
        ebp = ebp + 1u;
        x0 = d36;
        goto L_1011a053;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(uint32_t, 0x10329990u)), (*pnx_top), 1u, in_fswx);
    x0 = d36;
E_1011a136:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return;
}
