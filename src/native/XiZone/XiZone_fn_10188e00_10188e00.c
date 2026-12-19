/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_fn_10188e00_10188e00.h"
#include "Env_GetAmbientColorPtr_10186fa0.h"
#include "Env_GetColorPtr84_10186f20.h"
#include "GammaRamp_GetChannelSamples_10017100.h"
#include "free_ftol_10311c6c_10311c6c.h"

void XiZone_fn_10188e00(uint32_t pnx_entry, struct XiZone *self, uint32_t arg2, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d12;
    double d13;
    double d14;
    double d18;
    double d22;
    double d3;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10188e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e0c;
    case 0x10188e1du: eax = (*out_eax); self = XI_CAST(struct XiZone *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e1d;
    case 0x10188e32u: eax = (*out_eax); self = XI_CAST(struct XiZone *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e32;
    case 0x10188e3bu: self = XI_CAST(struct XiZone *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e3b;
    case 0x10188e3eu: self = XI_CAST(struct XiZone *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e3e;
    case 0x10188e43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10188e43;
    case 0x10188e59u: self = XI_CAST(struct XiZone *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e59;
    case 0x10188e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10188e5e;
    case 0x10188e74u: eax = (*out_eax); self = XI_CAST(struct XiZone *, (*out_ecx)); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10188e74;
    case 0x10188e78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188e78;
    case 0x10188e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188e85;
    case 0x10188e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188e9a;
    case 0x10188eafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188eaf;
    case 0x10188ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188ec0;
    case 0x10188ee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10188ee1;
    case 0x10188f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f14;
    case 0x10188f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f1c;
    case 0x10188f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f2f;
    case 0x10188f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f37;
    case 0x10188f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f46;
    case 0x10188f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f4e;
    case 0x10188f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f5d;
    case 0x10188f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188f70;
    case 0x10188f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10188f7f;
    case 0x10188f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10188f8e;
    default: break;
    }
E_10188e00:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    if ((*(uint32_t *)((char *)(self) - 28u)) == 1u) goto L_10188e1d;
E_10188e0c:
    xi_st32(XI_PTR(unsigned char *, arg_0x4) + (0), (uint32_t)(0xffffffffu));
    *out_esi = in_esi;
    return;
L_10188e1d: ;
E_10188e1d:
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    if (self + 0x24u == 0u)
    {
        loc_24 = in_esi;
    }
    else
    {
        esi = t1;
E_10188e32:
        if (arg2 == 0u)
        {
E_10188e59:
            *out_eax = arg2;
            xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
            t5 = (Env_GetAmbientColorPtr((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t5;
E_10188e5e:
            d6 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d6));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t7));
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            edx = t7;
            loc_18_f = d6;
            loc_20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_1c = t7;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        }
        else
        {
E_10188e3b:
            if (arg2 != 1u)
            {
E_10188e74:
                ecx = (uint32_t)(uintptr_t)(self);
                edx = (uint32_t)(uintptr_t)(self) + 0x24u;
                loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_24 = in_esi;
                x0 = (double)xi_ldf32(pnx_sp0 + (-24));
            }
            else
            {
E_10188e3e:
                *out_eax = arg2 - 1u;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t2 = (Env_GetColorPtr84((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                eax = t2;
E_10188e43:
                d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
                xi_stf32(pnx_sp0 + (-24), (float)((float)d3));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
                t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                edx = t4;
                loc_18_f = d3;
                loc_20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                loc_1c = t4;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
            }
        }
E_10188e78:
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_10188e85:
            if (!(cow_bits2f(loc_20) < (double)(XI_GLOBAL(float, 0x10329a34u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_20), (double)(XI_GLOBAL(float, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_20), (double)(XI_GLOBAL(float, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
E_10188e9a:
                if (!(cow_bits2f(loc_1c) < (double)(XI_GLOBAL(float, 0x10329a34u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_1c), (double)(XI_GLOBAL(float, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_1c), (double)(XI_GLOBAL(float, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
E_10188eaf:
                    if (!(x0 < (double)(XI_GLOBAL(float, 0x10329a34u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
                    }
                    else
                    {
E_10188ec0:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                        *out_eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                        t8 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                        t9 = GammaRamp_GetChannelSamples(XI_CAST(unsigned char *, t8 + 0x1f4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), pnx_st, pnx_top, 0u);
                        t10 = (*out_ecx);
                        t11 = (*out_edx);
                        eax = t9;
                        ecx = t10;
                        edx = t11;
E_10188ee1:
                        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(pnx_sp0 + (-32)));
                        xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d12));
                        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-28)));
                        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d13));
                        if ((xi_fsw((double)(float)d12, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw((double)(float)d12, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                            loc_1c_f = (double)(float)d13;
                            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(pnx_sp0 + (-24)));
                        }
                        else
                        {
                            eax = xi_fsw((double)(float)d12, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                            loc_1c_f = (double)(float)d13;
                            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(pnx_sp0 + (-24)));
E_10188f14:
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
                        }
E_10188f1c:
                        if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                        }
                        else
                        {
                            eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
E_10188f2f:
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
                        }
E_10188f37:
                        if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                        }
                        else
                        {
                            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
E_10188f46:
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
                        }
                    }
                }
            }
        }
E_10188f4e:
        *out_ecx = ecx;
        *out_edx = edx;
        d14 = xi_fr(pnx_fcw, cow_bits2f(loc_20) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
        xi_fpush(pnx_st, pnx_top, d14);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_10188f5d:
        d18 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
        arg_0x6 = (uint32_t)((uint8_t)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, d18);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
E_10188f70:
        d22 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032ae60u)));
        arg_0x5 = (uint32_t)((uint8_t)eax);
        xi_fpush(pnx_st, pnx_top, d22);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
        t23 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t23;
E_10188f7f:
        arg_0x4 = (uint32_t)((uint8_t)eax);
        arg_0x7 = (uint32_t)(0u);
        t24 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_10188f8e:
    *out_esi = loc_24;
    return;
}
