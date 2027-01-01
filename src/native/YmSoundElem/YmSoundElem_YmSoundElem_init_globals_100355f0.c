/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100355f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_YmSoundElem_init_globals_100355f0.h"
#include "LobbyThread_forward_indirect_102468b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmSoundElem_init_globals_inner_step_10246870.h"
#include "YmSoundElem_init_globals_inner_step_a_102463a0.h"
#include "YmSoundElem_init_globals_inner_step_b_10245f70.h"
#include "YmSoundElem_init_globals_inner_step_c_10245c80.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"

uint32_t YmSoundElem_YmSoundElem_init_globals(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1003576eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1003576e;
    case 0x1003577eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1003577e;
    case 0x10035783u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10035783;
    case 0x1003578eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1003578e;
    case 0x10035796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10035796;
    case 0x100357acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100357ac;
    case 0x100357b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100357b3;
    case 0x100357b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100357b7;
    case 0x100357cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100357cb;
    case 0x100357d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_100357d7;
    case 0x100357e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100357e8;
    case 0x100357f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100357f1;
    case 0x100357f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100357f7;
    case 0x1003582bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003582b;
    case 0x10035836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10035836;
    case 0x1003583cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003583c;
    case 0x1003583eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003583e;
    case 0x10035872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10035872;
    case 0x1003587eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003587e;
    case 0x10035884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10035884;
    case 0x1003588au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003588a;
    case 0x1003588cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003588c;
    case 0x100358b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358b0;
    case 0x100358bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358bb;
    case 0x100358c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358c1;
    case 0x100358c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358c3;
    case 0x100358e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358e7;
    case 0x100358f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358f3;
    case 0x100358f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100358f9;
    default: break;
    }
E_100355f0:
    edi = 0x104627a8u;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint8_t, 0x104638f4u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103516e4u) = (uint32_t)(0x3f266666u);
;
    XI_GLOBAL(uint32_t, 0x103516e8u) = (uint32_t)(0x41f00000u);
;
    XI_GLOBAL(uint32_t, 0x103516ecu) = (uint32_t)(0x40400000u);
;
    XI_GLOBAL(uint32_t, 0x103516f0u) = (uint32_t)(0x44000000u);
;
    XI_GLOBAL(uint32_t, 0x103516f4u) = (uint32_t)(0xau);
;
    XI_GLOBAL(uint8_t, 0x104638f5u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104638f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104638fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463900u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463904u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10463908u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10463909u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1046390cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463910u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463914u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103516f8u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x103516fcu) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10351700u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10351704u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10351708u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10463918u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1046391cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463920u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10351710u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10463928u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1046392cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463930u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10463924u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103517f4u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x103517f8u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x103517fcu) = (uint32_t)(0x65u);
;
    XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104637e8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104637d8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627d0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10462588u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627a4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627a0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1046279cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104637e0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627ccu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10462690u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104637dcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104637e4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627c8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104627d4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10463938u) = (uint32_t)(0u);
;
    *out_eax = eax;
    t1 = Allocator_Generic(0x10u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10035783;
    }
    eax = t1;
    edx = t2;
E_1003576e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = YmSoundElem_init_globals_inner_step_c(XI_CAST(unsigned char *, eax), 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1046393cu) = (uint32_t)(t3);
;
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_1003578e;
    }
    eax = t3;
E_1003577e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10035783: ;
E_10035783:
    XI_GLOBAL(uint32_t, 0x1046393cu) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1003578e: ;
E_1003578e:
    if ((XI_GLOBAL(uint32_t, 0x10456a88u)) != 0u)
    {
E_10035796:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t6 = pnx_gcall_at(pnx_esp, 0x10245e00u, 0x6u, 0u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edx), 1u, (uint32_t)(uintptr_t)(arg1));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 1u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1046393cu));
            ecx = t7;
            edx = t8;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1046393cu));
            ecx = t7;
            edx = t8;
E_100357ac:
            XI_GLOBAL(uint8_t, 0x104638f5u) = (uint8_t)(1u);
;
        }
    }
E_100357b3:
    if (eax != 0u)
    {
E_100357b7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t9 = (YmSoundElem_init_globals_inner_step(XI_CAST(unsigned char *, eax), 0u, 1u, (pnx_esp - 0xcu)), 0u);
        t10 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
            edx = t10;
        }
        else
        {
            eax = t9;
            ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
E_100357cb:
            *out_ecx = ecx;
            *out_edx = (XI_GLOBAL(uint32_t, 0x10456bfcu));
            t11 = (XI_GLOBAL(uint32_t, 0x10456bfcu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            LobbyThread_forward_indirect(0u, &pnx_callee_ecx, &pnx_callee_edx);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            ecx = t12;
            edx = t13;
        }
    }
E_100357d7:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32)) <= 0) goto L_1003588a;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3cb8u))) + (32));
E_100357e8:
    if ((int32_t)eax > 3) goto L_1003588a;
E_100357f1:
    esi = 0u;
L_100357f7: ;
E_100357f7:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = fn_10312090(0x104637f0u, arg2, 0x103u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x103517acu + esi * 4u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = fn_10313560(0x104637f0u, t16, 0x103u, t14, t15, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = t17;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t18;
    }
    else
    {
        eax = t17;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t18;
E_1003582b:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t19 = (YmSoundElem_init_globals_inner_step_a(0x104637f0u, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_10035836:
    if (esi + 1u < 9u)
    {
        esi = esi + 1u;
        goto L_100357f7;
    }
E_1003583c:
    esi = 0u;
L_1003583e: ;
E_1003583e:
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t22 = fn_10312090(0x10462698u, arg2, 0x103u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x103517d0u + esi * 4u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t25 = fn_10313560(0x10462698u, t24, 0x103u, t22, t24, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = t25;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t26;
    }
    else
    {
        eax = t25;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t26;
E_10035872:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t27 = (YmSoundElem_init_globals_inner_step_b(0x10462698u, 0u, esi), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    }
E_1003587e:
    if (esi + 1u < 9u)
    {
        esi = esi + 1u;
        goto L_1003583e;
    }
E_10035884:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1003588a: ;
E_1003588a:
    esi = 0u;
L_1003588c: ;
E_1003588c:
    t30 = xi_ld32(XI_PTR(unsigned char *, 0x1035176cu + esi * 4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t31 = fn_10312090(0x104637f0u, t30, 0x103u, t30, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = t31;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t32;
    }
    else
    {
        eax = t31;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t32;
E_100358b0:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t33 = (YmSoundElem_init_globals_inner_step_a(0x104637f0u, esi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
E_100358bb:
    if (esi + 1u < 8u)
    {
        esi = esi + 1u;
        goto L_1003588c;
    }
E_100358c1:
    esi = 0u;
L_100358c3: ;
E_100358c3:
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x1035178cu + esi * 4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t37 = fn_10312090(0x10462698u, t36, 0x103u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        eax = t37;
        edx = t38;
    }
    else
    {
        eax = t37;
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
        edx = t38;
E_100358e7:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t39 = (YmSoundElem_init_globals_inner_step_b(0x10462698u, 0u, esi), 0u);
        t40 = (*out_edx);
        eax = t39;
        edx = t40;
    }
E_100358f3:
    if (esi + 1u < 8u)
    {
        esi = esi + 1u;
        goto L_100358c3;
    }
E_100358f9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
