/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendSortFunc_shared_step_100e6df0.h"
#include "gcFriendSortFunc_shared_step_100e6df0.h"

void gcFriendSortFunc_shared_step(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100e6df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6df4;
    case 0x100e6e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6e1f;
    case 0x100e6e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6e24;
    case 0x100e6e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6e3e;
    case 0x100e6e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6e56;
    case 0x100e6e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6e7c;
    case 0x100e6ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6ea9;
    case 0x100e6ecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6ecf;
    case 0x100e6ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6ed4;
    case 0x100e6eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6eec;
    case 0x100e6f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6f12;
    case 0x100e6f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6f3b;
    case 0x100e6f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6f61;
    case 0x100e6f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6f65;
    case 0x100e6f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6f99;
    case 0x100e6fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6fa1;
    case 0x100e6fabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6fab;
    case 0x100e6fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6fb1;
    case 0x100e6fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e6fba;
    default: break;
    }
E_100e6df0:
L_100e6df4: ;
E_100e6df4:
    t1 = arg2 + arg_0x4 - (uint32_t)((int32_t)(arg2 + arg_0x4) >> 0x1fu);
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ebx = arg_0x4;
    esi = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((int32_t)t1 >> 1u) * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u)) * 0x100u + 0xa90u;
    edi = arg2;
L_100e6e24: ;
E_100e6e24:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (972)) >= 0)
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + ebx * 2u + 0x832u));
        ebp = ebx * 2u + 0x832u;
E_100e6ed4:
        t19 = eax + ecx * 0x100u + 0xa90u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t20 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (976))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx << 8u), (uint32_t)(uintptr_t)(t19));
        if ((int32_t)t20 <= 0) goto L_100e6f12;
L_100e6eec: ;
E_100e6eec:
        t21 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) + 2u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        t22 = (XI_GLOBAL(uint32_t, 0x104df770u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t23 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + t22 + 2u)) << 8u), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(esi));
        if ((int32_t)t23 > 0)
        {
            ebx = ebx + 1u;
            ebp = ebp + 2u;
            goto L_100e6eec;
        }
        ebx = ebx + 1u;
L_100e6f12: ;
E_100e6f12:
        t24 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_edx = t24;
        t25 = (XI_GLOBAL(uint32_t, 0x104df770u));
        t26 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)t26 << 8u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t24));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        if ((int32_t)t27 <= 0)
        {
            ecx = t28;
            edx = t29;
            goto L_100e6f61;
        }
        ebp = edi * 2u + 0x832u;
L_100e6f3b: ;
E_100e6f3b:
        t30 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) - 2u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_edx = t30;
        t31 = (XI_GLOBAL(uint32_t, 0x104df770u));
        t32 = xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) - 2u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t33 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)t32 << 8u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t30));
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if ((int32_t)t33 > 0)
        {
            ebp = ebp - 2u;
            edi = edi - 1u;
            goto L_100e6f3b;
        }
        ecx = t34;
        edx = t35;
        edi = edi - 1u;
    }
    else
    {
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + ebx * 2u + 0x832u));
        ebp = ebx * 2u + 0x832u;
E_100e6e3e:
        t2 = eax + ecx * 0x100u + 0xa90u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (976))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx << 8u), (uint32_t)(uintptr_t)(t2));
        if ((int32_t)t3 >= 0) goto L_100e6e7c;
L_100e6e56: ;
E_100e6e56:
        t4 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) + 2u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        t5 = (XI_GLOBAL(uint32_t, 0x104df770u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + t5 + 2u)) << 8u), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(esi));
        if ((int32_t)t6 < 0)
        {
            ebx = ebx + 1u;
            ebp = ebp + 2u;
            goto L_100e6e56;
        }
        ebx = ebx + 1u;
L_100e6e7c: ;
E_100e6e7c:
        t7 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_edx = t7;
        t8 = (XI_GLOBAL(uint32_t, 0x104df770u));
        t9 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)t9 << 8u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t7));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if ((int32_t)t10 >= 0)
        {
            ecx = t11;
            edx = t12;
            goto L_100e6f61;
        }
        ebp = edi * 2u + 0x832u;
L_100e6ea9: ;
E_100e6ea9:
        t13 = (XI_GLOBAL(uint32_t, 0x104df770u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) - 2u)) * 0x100u + 0xa90u;
        *out_eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        *out_edx = t13;
        t14 = (XI_GLOBAL(uint32_t, 0x104df770u));
        t15 = xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x104df770u)) - 2u));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (976))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(int16_t)t15 << 8u), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t13));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if ((int32_t)t16 < 0)
        {
            ebp = ebp - 2u;
            edi = edi - 1u;
            goto L_100e6ea9;
        }
        ecx = t17;
        edx = t18;
        edi = edi - 1u;
E_100e6ecf: ;
    }
L_100e6f61: ;
E_100e6f61:
    if ((int32_t)ebx > (int32_t)edi) goto L_100e6f99;
E_100e6f65:
    t36 = xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u));
    t37 = xi_ld16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u));
    xi_st16(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u), (uint16_t)((uint16_t)t37));
    xi_st16(XI_PTR(unsigned char *, edi * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x832u), (uint16_t)((uint16_t)t36));
    if ((int32_t)(ebx + 1u) <= (int32_t)(edi - 1u))
    {
        ebx = ebx + 1u;
        edi = edi - 1u;
        goto L_100e6e1f;
    }
    ecx = (ecx & 0xffff0000u) | t36;
    edx = (edx & 0xffff0000u) | t37;
    ebx = ebx + 1u;
    edi = edi - 1u;
L_100e6f99: ;
E_100e6f99:
    if ((int32_t)arg_0x4 >= (int32_t)edi)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
E_100e6fa1:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t38 = (gcFriendSortFunc_shared_step(0u, eax, edi, ebx, edi, esi, ebp, ebx, edi, esi, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        eax = t38;
    }
E_100e6fab:
    if ((int32_t)arg2 <= (int32_t)ebx) goto L_100e6fba;
E_100e6fb1:
    arg_0x4 = (uint32_t)(ebx);
    goto L_100e6df4;
L_100e6e1f: ;
E_100e6e1f:
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    goto L_100e6e24;
L_100e6fba: ;
E_100e6fba:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
