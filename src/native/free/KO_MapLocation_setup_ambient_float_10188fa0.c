/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "Env_GetAmbientColorPtr_10186fa0.h"
#include "GammaRamp_GetChannelSamples_10017100.h"

void KO_MapLocation_setup_ambient_float(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d10;
    double d2;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10188fabu: eax = in_eax; goto E_10188fab;
    case 0x10188fc5u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); goto E_10188fc5;
    case 0x10188fccu: eax = in_eax; goto E_10188fcc;
    case 0x10188ff1u: self = XI_CAST(unsigned char *, in_ecx); goto E_10188ff1;
    case 0x10188ff6u: eax = in_eax; goto E_10188ff6;
    case 0x10189017u: eax = in_eax; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10189017;
    case 0x1018902cu: eax = in_eax; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1018902c;
    case 0x10189041u: eax = in_eax; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10189041;
    case 0x10189052u: eax = in_eax; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10189052;
    case 0x10189073u: eax = in_eax; goto E_10189073;
    case 0x101890a6u: eax = in_eax; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890a6;
    case 0x101890aeu: eax = in_eax; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890ae;
    case 0x101890c1u: eax = in_eax; loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890c1;
    case 0x101890c9u: eax = in_eax; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890c9;
    case 0x101890d8u: eax = in_eax; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890d8;
    case 0x101890e0u: eax = in_eax; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101890e0;
    default: break;
    }
E_10188fa0:
    if (xi_ld32(self + (-28)) == 1u) goto L_10188fc5;
E_10188fab:
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x437f0000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x437f0000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x437f0000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x437f0000u));
    return;
L_10188fc5: ;
E_10188fc5:
    if (self + 0x24u != 0u) goto L_10188ff1;
E_10188fcc:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    return;
L_10188ff1: ;
E_10188ff1:
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-32)));
    t1 = (uint32_t)(uintptr_t)((Env_GetAmbientColorPtr((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    eax = t1;
E_10188ff6:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d2));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u)
    {
        loc_20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_1c = t3;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
    }
    else
    {
        loc_20 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_18_f = d2;
        loc_1c = t3;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_10189017:
        if (cow_bits2f(loc_20) < (double)(XI_GLOBAL(uint32_t, 0x10329a34u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_20), (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
E_1018902c:
            if (cow_bits2f(loc_1c) < (double)(XI_GLOBAL(uint32_t, 0x10329a34u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_1c), (double)(XI_GLOBAL(uint32_t, 0x10329a34u)), (*pnx_top), 1u, in_fswx);
E_10189041:
                if (x0 < (double)(XI_GLOBAL(uint32_t, 0x10329a34u)))
                {
E_10189052:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    *out_eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    t4 = (XI_GLOBAL(uint32_t, 0x1045666cu));
                    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
                    t5 = (GammaRamp_GetChannelSamples(XI_CAST(unsigned char *, t4 + 0x1f4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
                    eax = t5;
E_10189073:
                    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(pnx_sp0 + (-32)));
                    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d6));
                    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-28)));
                    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d7));
                    if ((xi_fsw((double)(float)d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw((double)(float)d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                        loc_1c_f = (double)(float)d7;
                        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(pnx_sp0 + (-24)));
                    }
                    else
                    {
                        eax = xi_fsw((double)(float)d6, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                        loc_1c_f = (double)(float)d7;
                        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(pnx_sp0 + (-24)));
E_101890a6:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
                    }
E_101890ae:
                    if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
                    }
                    else
                    {
                        eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u;
E_101890c1:
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
                    }
E_101890c9:
                    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
                    {
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                    }
                    else
                    {
E_101890d8:
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
                    }
                }
            }
        }
    }
E_101890e0:
    d8 = xi_fr(pnx_fcw, cow_bits2f(loc_20) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d9));
    d10 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d10));
    return;
}
