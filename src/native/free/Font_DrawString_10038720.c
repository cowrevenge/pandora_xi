/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_DrawString_10038720.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "font_char_advance_1011d840.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Font_DrawString(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
double d1;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d24;
    double d33;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_7c_f;
    uint32_t loc_80;
    uint32_t loc_88;
    uint32_t loc_9c;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10038735u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_10038735;
    case 0x10038747u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10038747;
    case 0x10038773u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; in_edi = machine_edi; loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); goto E_10038773;
    case 0x10038779u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); goto E_10038779;
    case 0x10038782u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); goto E_10038782;
    case 0x1003878cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_1003878c;
    case 0x1003879eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_1003879e;
    case 0x100387a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_100387a3;
    case 0x100387c5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100387c5;
    case 0x100387d7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100387d7;
    case 0x10038898u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_10038898;
    case 0x100388afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_100388af;
    case 0x100388c9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_100388c9;
    case 0x100388dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_100388df;
    case 0x100388e5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); goto E_100388e5;
    case 0x100388f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; goto E_100388f8;
    case 0x10038901u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10038901;
    case 0x10038909u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10038909;
    case 0x1003890au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); goto E_1003890a;
    default: break;
    }
E_10038720:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = (double)arg_0x8;
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-152)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_10038735:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    d5 = (double)arg_0xc;
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    ecx = t7;
    edx = t8;
    ebp = eax;
    eax = t6;
E_10038747:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    d9 = xi_fr(pnx_fcw, (double)arg_0x10 * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d9));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        esi = arg1;
        edi = in_edi;
    }
    else
    {
        loc_80 = eax;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        loc_7c_f = (double)(float)d9;
E_10038773:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
        esi = arg1;
        loc_88 = arg1;
        loc_9c = in_edi;
L_10038779: ;
E_10038779:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0xau)
        {
E_100388e5:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(ebp));
            *out_ecx = ecx;
            *out_edx = edx;
            d33 = xi_fr(pnx_fcw, (double)(int32_t)loc_80 + (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)));
            xi_fpush(pnx_st, pnx_top, d33);
            xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-156)));
            t34 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t35 = in_ecx;
            t36 = machine_edx;
            eax = t34;
            ecx = t35;
            edx = t36;
E_100388f8:
            xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(esi + 1u));
            loc_80 = eax;
            loc_88 = esi + 1u;
            esi = esi + 1u;
        }
        else
        {
E_10038782:
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-148)));
            t10 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1011ce80u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), loc_9c, xi_ld32(pnx_sp0 + (-152)));
            eax = t10;
E_1003878c:
            if ((int32_t)((uint32_t)(int16_t)eax & 0x8000003fu) >= 0)
            {
                ecx = (uint32_t)(int16_t)eax & 0x8000003fu;
                esi = eax;
                eax = (uint32_t)(int16_t)eax;
            }
            else
            {
                ecx = (uint32_t)(int16_t)eax & 0x8000003fu;
                esi = eax;
                eax = (uint32_t)(int16_t)eax;
E_1003879e:
                ecx = (ecx - 1u | 0xffffffc0u) + 1u;
            }
E_100387a3:
            xi_st32(pnx_sp0 + (-140), (uint32_t)(ecx));
            t11 = (uint32_t)((int32_t)(eax + ((uint32_t)((int32_t)eax >> 0x1fu) & 0x3fu)) >> 6u);
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t11));
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
            x1 = (double)(int32_t)t11;
            x0 = (double)(int32_t)ecx;
            ecx = 4u;
L_100387c5: ;
E_100387c5:
            xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x3f800000u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0x80808080u));
            if (ecx != 1u)
            {
                eax = eax + 0x1cu;
                ecx = ecx - 1u;
                goto L_100387c5;
            }
            eax = eax + 0x1cu;
            ecx = ecx - 1u;
E_100387d7:
            xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(esi));
            d12 = (double)(float)(double)(int32_t)xi_ld32(pnx_sp0 + (-132));
            xi_stf32(pnx_sp0 + (-140), (float)((float)d12));
            d13 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-132)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d13));
            xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d13));
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + (double)xi_ldf32(pnx_sp0 + (-124))) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d14));
            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d14));
            d15 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-128)) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d15));
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d15));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-128)) + (double)xi_ldf32(pnx_sp0 + (-124))) - (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d16));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d16));
            d17 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)));
            xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d17));
            xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d17));
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x1032a9e8u)));
            xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d18));
            xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d18));
            d19 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a778u)) * x1);
            xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d19));
            xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d19));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d20));
            xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d20));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
            xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
            t21 = font_char_advance(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120)), eax, &pnx_callee_edx);
            t22 = in_ecx;
            t23 = machine_edx;
            eax = t21;
            ecx = t22;
            edx = t23;
E_10038898:
            *out_edx = edx;
            d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-120)) * (double)arg_0x10) + (double)xi_ldf32(pnx_sp0 + (-140)));
            xi_fpush(pnx_st, pnx_top, d24);
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
            t25 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t26 = machine_edx;
            eax = t25;
            edx = t26;
E_100388af:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0x144u));
            t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t27));
            *out_eax = t27;
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
            t28 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (304))))(xi_ld32(XI_PTR(unsigned char *, t27) + (0)), t27, 0x144u);
            eax = t28;
E_100388c9:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(5u));
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            t29 = (XI_GLOBAL(uint32_t, 0x1045666cu));
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
            t30 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, t29), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0x1cu, ebp, 0u, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
            t31 = in_ecx;
            t32 = machine_edx;
            eax = t30;
            ecx = t31;
            edx = t32;
E_100388df:
            esi = xi_ld32(pnx_sp0 + (-136));
            loc_80 = xi_ld32(pnx_sp0 + (-128));
            loc_88 = xi_ld32(pnx_sp0 + (-136));
        }
E_10038901:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            loc_7c_f = (double)xi_ldf32(pnx_sp0 + (-124));
            loc_9c = xi_ld32(pnx_sp0 + (-156));
            goto L_10038779;
        }
E_10038909:
        edi = xi_ld32(pnx_sp0 + (-156));
    }
E_1003890a:
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    return esi;
    return eax;
}
