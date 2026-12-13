/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102997c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"

void SqsdCartoon_Draw(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102997d1u: eax = in_eax; in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997d1;
    case 0x102997d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997d9;
    case 0x102997e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997e2;
    case 0x102997e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997e6;
    case 0x102997efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997ef;
    case 0x102997f8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997f8;
    case 0x10299804u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299804;
    case 0x1029980eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029980e;
    case 0x10299815u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299815;
    case 0x1029981fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029981f;
    case 0x10299828u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299828;
    case 0x10299834u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299834;
    case 0x1029983eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029983e;
    case 0x10299845u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299845;
    case 0x1029984fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029984f;
    default: break;
    }
E_102997c0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        edx = in_edx;
        goto L_102997e6;
    }
E_102997d1:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102a1fc0u)(t1);
    eax = t2;
E_102997d9:
    if (eax != 2u)
    {
        edx = (uint32_t)((int32_t)eax >> 0x1fu);
        goto L_102997e6;
    }
    edx = (uint32_t)((int32_t)eax >> 0x1fu);
E_102997e2:
    if (edx == 0u) goto L_1029984f;
L_102997e6: ;
E_102997e6:
    *out_eax = eax;
    *out_ecx = arg1 + 0x14u;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (SqgxLighting_ApplyLighting(arg1 + 0x14u, ecx, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    eax = t3;
    ecx = t4;
E_102997ef:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10298c70u)(t5, arg1 + 0x14u, in_edi);
    t7 = in_ecx;
    t8 = machine_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_102997f8:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10284b40u)(0x10000u, 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    ecx = t9;
    edx = t10;
E_10299804:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    t12 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10285870u)(t11);
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
E_1029980e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t15 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(2u);
    t16 = in_ecx;
    t17 = machine_edx;
    eax = t15;
    ecx = t16;
    edx = t17;
E_10299815:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t18 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10282930u)(0x3f800000u);
    t19 = machine_edx;
    eax = t18;
    edx = t19;
E_1029981f:
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    *out_eax = eax;
    *out_ecx = t20;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));
    t21 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10298c70u)(t20, 0x3f800000u, 2u);
    t22 = in_ecx;
    t23 = machine_edx;
    eax = t21;
    ecx = t22;
    edx = t23;
E_10299828:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t24 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10284b40u)(0x800000u, 0u);
    t25 = in_ecx;
    eax = t24;
    ecx = t25;
E_10299834:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-56)));
    t27 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10285870u)(t26);
    t28 = in_ecx;
    t29 = machine_edx;
    eax = t27;
    ecx = t28;
    edx = t29;
E_1029983e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    t30 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10283f90u)(0xfffffffeu);
    t31 = in_ecx;
    t32 = machine_edx;
    eax = t30;
    ecx = t31;
    edx = t32;
E_10299845:
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10283240u)(eax, ecx, edx); return;
    return;
L_1029984f: ;
E_1029984f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
