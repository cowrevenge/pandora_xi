/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10174b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_do_DrawPrimitiveUP_10174b10.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void ZoneMap_do_DrawPrimitiveUP(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[220];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 180;
double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d29;
    double d30;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t17;
    uint32_t t2;
    uint32_t t21;
    uint32_t t28;
    uint32_t t3;
    uint32_t t31;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10174b22u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-124)); in_ebx = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-124)); *out_ebx = xi_ld32(pnx_sp0 + (-120)); goto E_10174b22;
    case 0x10174c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_10174c29;
    case 0x10174c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10174c2d;
    case 0x10174cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10174cfe;
    case 0x10174d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10174d0b;
    case 0x10174d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10174d0f;
    case 0x10174de0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_10174de0;
    case 0x10174eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_10174eb3;
    default: break;
    }
E_10174b10:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebp));
    if (xi_ld32(self + (16)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_78 = in_ebx;
        loc_7c = in_ebp;
    }
    else
    {
E_10174b22:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-152), xi_ld32(pnx_sp0 + (-132)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0u, 0u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t2));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0u, 1u, 5u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t3));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0u, 2u, 2u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t4));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0u, 3u, 1u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t5));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 4u, 6u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t6));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 5u, 2u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t7));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 6u, 1u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t8));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 1u, 4u, 1u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t9));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t9) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), (uint32_t)(uintptr_t)(t9), 1u, 1u, 1u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(0x89u));
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t10));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0x89u, 0u);
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0x144u));
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t11));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 0x144u);
        if ((int32_t)xi_ld32(self + (16)) > 0)
        {
E_10174c29:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            ebp = 0u;
            loc_74 = 0u;
L_10174c2d: ;
E_10174c2d:
            d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_74 + xi_ld32(self + (12)))) * (double)(XI_GLOBAL(float, 0x10336694u)));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
            d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_74 + xi_ld32(self + (12)) + 8u)) * (double)(XI_GLOBAL(float, 0x10336694u)));
            d14 = xi_fr(pnx_fcw, d12 + (double)(XI_GLOBAL(float, 0x1032a344u)));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3a83126fu));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80800000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a344u)) - d13);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d14));
            d16 = xi_fr(pnx_fcw, d15 - (double)(XI_GLOBAL(float, 0x1032a3a0u)));
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d16));
            t17 = xi_ld32(self + (12));
            d18 = xi_fr(pnx_fcw, d14 + (double)(XI_GLOBAL(float, 0x1032a3a0u)));
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d18));
            d19 = xi_fr(pnx_fcw, d15 + (double)(XI_GLOBAL(float, 0x1032a3a0u)));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d19));
            d20 = xi_fr(pnx_fcw, d14 - (double)(XI_GLOBAL(float, 0x1032a3a0u)));
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d20));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d19));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), 0x1cu, ebp, 0u, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            t21 = xi_ld32(pnx_sp0 + (-116)) + 0x40u;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t21));
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(self + (16)))
            {
                ebp = ebp + 1u;
                loc_74 = t21;
                goto L_10174c2d;
            }
        }
E_10174cfe:
        if ((int32_t)xi_ld32(self + (8)) > 0)
        {
E_10174d0b:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
            ebp = 0u;
            loc_74 = 0u;
L_10174d0f: ;
E_10174d0f:
            d22 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_74 + xi_ld32(self + (4)))) * (double)(XI_GLOBAL(float, 0x10336694u)));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
            d23 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, loc_74 + xi_ld32(self + (4)) + 8u)) * (double)(XI_GLOBAL(float, 0x10336694u)));
            d24 = xi_fr(pnx_fcw, d22 + (double)(XI_GLOBAL(float, 0x1032a344u)));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3a83126fu));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
            d25 = xi_fr(pnx_fcw, d24 - (double)(XI_GLOBAL(float, 0x10329990u)));
            d26 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a344u)) - d23);
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d25));
            d27 = xi_fr(pnx_fcw, d26 - (double)(XI_GLOBAL(float, 0x10329990u)));
            xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d27));
            t28 = xi_ld32(self + (4));
            d29 = xi_fr(pnx_fcw, d24 + (double)(XI_GLOBAL(float, 0x10329990u)));
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d29));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d27));
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d24));
            d30 = xi_fr(pnx_fcw, d26 + (double)(XI_GLOBAL(float, 0x10329990u)));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d30));
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
            *out_ebx = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 4u, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), 0x1cu, ebp, 0u, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
            t31 = xi_ld32(pnx_sp0 + (-116)) + 0x40u;
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t31));
            if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(self + (8)))
            {
                ebp = ebp + 1u;
                loc_74 = t31;
                goto L_10174d0f;
            }
        }
E_10174de0:
        d32 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)(XI_GLOBAL(float, 0x10336694u)));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3a83126fu));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80008080u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) * (double)(XI_GLOBAL(float, 0x10336694u)));
        d34 = xi_fr(pnx_fcw, d32 + (double)(XI_GLOBAL(float, 0x1032a344u)));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0x1cu));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
        d35 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a344u)) - d33);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d34));
        d36 = xi_fr(pnx_fcw, d35 - (double)(XI_GLOBAL(float, 0x10329d38u)));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d36));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        d37 = xi_fr(pnx_fcw, d34 + (double)(XI_GLOBAL(float, 0x10329d38u)));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        ecx = 7u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d37));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d35));
        d38 = xi_fr(pnx_fcw, d34 - (double)(XI_GLOBAL(float, 0x10329d38u)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d38));
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d35));
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d34));
        d39 = xi_fr(pnx_fcw, d35 + (double)(XI_GLOBAL(float, 0x10329d38u)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d39));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = arg1;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-132)));
        t40 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0x1cu, ebp, 0u, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
        esi = xi_ld32(pnx_sp0 + (-128));
        edi = xi_ld32(pnx_sp0 + (-132));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        loc_7c = xi_ld32(pnx_sp0 + (-124));
    }
E_10174eb3:
    *out_ebx = loc_78;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_7c;
    *out_edx = edx;
    return;
}
