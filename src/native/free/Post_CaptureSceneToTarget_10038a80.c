/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10038a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Post_CaptureSceneToTarget_10038a80.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "config_get_value_10193850.h"

uint32_t Post_CaptureSceneToTarget(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ebx;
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
;
    switch (pnx_entry)
    {
    case 0x10038a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038a90;
    case 0x10038a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038a97;
    case 0x10038a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038a9e;
    case 0x10038aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038aa7;
    case 0x10038ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038ab0;
    case 0x10038ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_10038ab7;
    case 0x10038ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038ba1;
    case 0x10038bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038bb7;
    case 0x10038bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038bcf;
    case 0x10038be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038be7;
    case 0x10038bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038bff;
    case 0x10038c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c17;
    case 0x10038c2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c2f;
    case 0x10038c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c47;
    case 0x10038c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c5f;
    case 0x10038c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c73;
    case 0x10038c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038c8a;
    case 0x10038ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038ca0;
    case 0x10038cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038cb6;
    case 0x10038cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038ccc;
    case 0x10038ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; goto E_10038ce4;
    case 0x10038d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d01;
    case 0x10038d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d05;
    case 0x10038d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d0e;
    case 0x10038d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d18;
    case 0x10038d2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d2d;
    case 0x10038d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d47;
    case 0x10038d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d5d;
    case 0x10038d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d6c;
    case 0x10038d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038d86;
    case 0x10038da0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038da0;
    case 0x10038db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038db6;
    case 0x10038dc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038dc5;
    case 0x10038de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038de6;
    case 0x10038dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_10038dfb;
    default: break;
    }
E_10038a80:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0xc8u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-116)));
    t1 = (config_get_value(0xc8u, in_eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10038a90:
    if (eax == 0u) goto L_10038ab0;
E_10038a97:
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10038ab0;
    }
E_10038a9e:
    if ((XI_GLOBAL(uint32_t, 0x1047b958u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b958u));
        goto L_10038ab0;
    }
E_10038aa7:
    if ((XI_GLOBAL(uint32_t, 0x10456d50u)) != 0u) goto L_10038ab7;
    eax = (XI_GLOBAL(uint32_t, 0x10456d50u));
L_10038ab0: ;
E_10038ab0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_10038ab7: ;
E_10038ab7:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-96), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b954u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-68), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b954u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b954u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b954u))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x43800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x43800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x43800000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x43800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0xeu));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0xeu, 0u);
E_10038ba1:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(7u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 7u, 0u);
E_10038bb7:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 1u, 3u);
E_10038bcf:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 2u, 0u);
E_10038be7:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 0u, 3u, 2u);
E_10038bff:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 0u, 5u, 0u);
E_10038c17:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t9), 0u, 6u);
E_10038c2f:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 1u, 4u, 1u);
E_10038c47:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(1u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t11) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (0))), (uint32_t)(uintptr_t)(t11), 1u, 1u, 1u);
E_10038c5f:
    if (((XI_GLOBAL(uint32_t, 0x1047b954u)) & 0xff000000u) != 0x80000000u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047b954u)) & 0xff000000u;
E_10038c73:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), 0u, 4u, 5u);
E_10038c8a:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x1bu));
        t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t13) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))), (uint32_t)(uintptr_t)(t13), 0x1bu, 1u);
E_10038ca0:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x13u));
        t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0x13u, 5u);
E_10038cb6:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x14u));
        t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0x14u, 1u);
    }
E_10038ccc:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0x144u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t16));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t17 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0x144u, (uint32_t)(uintptr_t)(in_ebx));
    t18 = (*out_edx);
    edx = t18;
E_10038ce4:
    t19 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t20 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088));
    xi_st8(XI_PTR(unsigned char *, t19) + (2088), (uint8_t)(0u));
    *out_eax = t19;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t21 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, (XI_GLOBAL(uint32_t, 0x104566e8u))));
    eax = t21;
    ebx = (in_ebx & 0xffffff00u) | t20;
E_10038d01:
    if ((uint8_t)eax == 0u) goto L_10038d6c;
E_10038d05:
    if ((XI_GLOBAL(uint32_t, 0x1047b95cu)) == 0u) goto L_10038d6c;
E_10038d0e:
    if ((XI_GLOBAL(uint32_t, 0x10456d54u)) == 0u) goto L_10038d6c;
    ecx = (XI_GLOBAL(uint32_t, 0x10456d54u));
E_10038d18:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t22));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    t23 = xi_ld32(XI_PTR(unsigned char *, t22) + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t22), 0u, (uint32_t)(uintptr_t)(ecx));
    t24 = (*out_edx);
    edx = t24;
E_10038d2d:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-128), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b964u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b95cu))));
    *out_ebx = ebx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047b964u));
    t25 = (XI_GLOBAL(uint32_t, 0x1047b964u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t26 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (XI_GLOBAL(uint32_t, 0x1047b95cu)), t25, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t26;
E_10038d47:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t27 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0x1cu, 0u, ebx, 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10038d5d:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
    XI_TRAP(0x10038d67u, "no way on");
    return 0;
L_10038d6c: ;
E_10038d6c:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-124), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456d50u))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t29));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10456d50u));
    t30 = (XI_GLOBAL(uint32_t, 0x10456d50u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 0u, (uint32_t)(uintptr_t)(t30));
    t31 = (*out_edx);
    edx = t31;
E_10038d86:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-128), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b960u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047b958u))));
    *out_ebx = ebx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047b960u));
    t32 = (XI_GLOBAL(uint32_t, 0x1047b960u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t33 = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (XI_GLOBAL(uint32_t, 0x1047b958u)), t32, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t33;
E_10038da0:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t34 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0x1cu, 0u, ebx, 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_10038db6:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    (KO_MapLocation_fn_1000a1d0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0u, 0u, edx), 0u);
E_10038dc5:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0xeu));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2088), (uint8_t)((uint8_t)ebx));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t36));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
    t37 = xi_ld32(XI_PTR(unsigned char *, t36) + (0));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t36), 0xeu, 1u);
    t38 = (*out_edx);
    edx = t38;
E_10038de6:
    xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(7u));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t39));
    *out_eax = t39;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t40 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (0))), (uint32_t)(uintptr_t)(t39), 7u, 1u);
    eax = t40;
E_10038dfb:
    *out_ebx = xi_ld32(pnx_sp0 + (-120));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
