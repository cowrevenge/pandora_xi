/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100083d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_InstallJoystick_100083d0.h"
#include "DirectInput_ReleaseDevice_10008770.h"
#include "XInput_ProbeDll_10008d90.h"
#include "xinput_load_functions_10008e10.h"

uint32_t DirectInput_InstallJoystick(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100083e4u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebp = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebp = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_100083e4;
    case 0x100083f7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100083f7;
    case 0x100083feu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_100083fe;
    case 0x1000841bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1000841b;
    case 0x10008438u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10008438;
    case 0x10008440u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10008440;
    case 0x1000845au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1000845a;
    case 0x1000845eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1000845e;
    case 0x1000846eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1000846e;
    case 0x10008482u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10008482;
    case 0x100084a9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100084a9;
    case 0x100084b0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100084b0;
    case 0x100084e8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100084e8;
    case 0x100084f8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100084f8;
    case 0x1000850du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000850d;
    case 0x1000851du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000851d;
    case 0x1000854fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000854f;
    case 0x1000855fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000855f;
    case 0x10008674u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10008674;
    case 0x10008680u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10008680;
    case 0x100086a0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100086a0;
    case 0x100086abu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100086ab;
    case 0x100086b6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100086b6;
    case 0x10008752u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_10008752;
    default: break;
    }
E_100083d0:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint8_t, 0x10455c38u)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_80 = in_ebx;
        loc_84 = in_ebp;
        loc_88 = in_esi;
        loc_8c = in_edi;
        goto L_100083fe;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c38u));
E_100083e4:
    *out_ebx = 0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-140)));
    t1 = (uint32_t)(uintptr_t)(XInput_ProbeDll((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, (uint32_t)(uintptr_t)(self), machine_edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    xi_st8(self + (3226), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        loc_80 = in_ebx;
        loc_84 = in_ebp;
        loc_88 = in_esi;
        loc_8c = in_edi;
        goto L_10008752;
    }
    eax = t1;
    edx = t2;
E_100083f7:
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    xinput_load_functions(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx, in_esi, eax, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    ecx = t3;
    edx = t4;
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
L_100083fe: ;
E_100083fe:
    XI_GLOBAL(uint32_t, 0x10455c28u) = (uint32_t)(0u);
;
    xi_st32(self + (144), (uint32_t)(0u));
    t5 = (XI_GLOBAL(uint8_t, 0x10455c39u));
    xi_st8(pnx_sp0 + (-121), (uint8_t)(1u));
    if ((uint8_t)t5 == 0u)
    {
        eax = 0u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_10008438;
    }
E_1000841b:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x101u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x100057d0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
    t6 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t6));
    *out_eax = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (132))) + (0));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (16))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), 4u, 0x100057d0u, 0u, 0x101u);
    t9 = in_ecx;
    if ((int32_t)t8 < 0)
    {
        ecx = t9;
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        goto L_10008440;
    }
    eax = t8;
    ecx = t9;
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
L_10008438: ;
E_10008438:
    if (xi_ld32(self + (144)) != 0u) goto L_1000845a;
L_10008440: ;
E_10008440:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x100057d0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(4u));
    t10 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (132))) + (0));
    xi_st8(pnx_sp0 + (-121), (uint8_t)(0u));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (16))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t10), 4u, 0x100057d0u, 0u, 1u);
    eax = t12;
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
L_1000845a: ;
E_1000845a:
    if ((int32_t)eax >= 0) goto L_1000846e;
E_1000845e:
    xi_st32(self + (144), (uint32_t)(0u));
    *out_ebx = loc_80;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_ebp = loc_84;
    return eax & 0xffffff00u;
L_1000846e: ;
E_1000846e:
    t13 = xi_ld32(self + (144));
    xi_st8(self + (3224), (uint8_t)(0u));
    if (t13 == 0u) goto L_10008752;
    edx = t13;
E_10008482:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x2cu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-56))));
    if ((xi_ld8(pnx_sp0 + (-52)) & 0xau) != 0u)
    {
E_100084a9:
        xi_st8(self + (3224), (uint8_t)(1u));
    }
E_100084b0:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    t14 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t14));
    *out_eax = t14;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0));
    t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (uint32_t)(uintptr_t)(t14), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    t17 = in_ecx;
    t18 = machine_edx;
    if ((int32_t)t16 >= 0)
    {
        ecx = t17;
        goto L_100084f8;
    }
    eax = t16;
    edx = t18;
E_100084e8:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t19 = (uint32_t)(uintptr_t)(DirectInput_ReleaseDevice(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = xi_ld32(pnx_sp0 + (-140));
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return t19;
L_100084f8: ;
E_100084f8:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x1034a0fcu));
    t20 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t20));
    *out_eax = t20;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, t20) + (0));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t20), 0x1034a0fcu);
    t23 = machine_edx;
    if ((int32_t)t22 >= 0)
    {
        edx = t23;
        goto L_1000851d;
    }
    eax = t22;
    edx = t23;
E_1000850d:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t24 = (uint32_t)(uintptr_t)(DirectInput_ReleaseDevice(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = xi_ld32(pnx_sp0 + (-140));
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return t24;
L_1000851d: ;
E_1000851d:
    t25 = ((XI_GLOBAL(uint8_t, 0x10455c37u)) != 0u) * 4u + 4u | 1u;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
    t27 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t27));
    *out_eax = t27;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0));
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (52))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25));
    t30 = machine_edx;
    if ((int32_t)t29 >= 0) goto L_1000855f;
    eax = t29;
    edx = t30;
E_1000854f:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t31 = (uint32_t)(uintptr_t)(DirectInput_ReleaseDevice(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = xi_ld32(pnx_sp0 + (-140));
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return t31;
L_1000855f: ;
E_1000855f:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xffffff81u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t32 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t32), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t33 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t33));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t33), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t34 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t34));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t34), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t35 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t35));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t35), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t36 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t36));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t36), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t37 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t37));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t37), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t38 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t38));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t38), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
    t39 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t39));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(t39), 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))));
    t40 = in_ecx;
    t41 = xi_ld32(self + (144));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t41));
    *out_eax = t41;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    t43 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t41));
    t44 = machine_edx;
    if (xi_ld8(pnx_sp0 + (-121)) == 0u)
    {
        eax = t43;
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
    }
    else
    {
        eax = t43;
        edx = t44;
E_10008674:
        if ((XI_GLOBAL(uint8_t, 0x10455c39u)) == 0u)
        {
            loc_80 = xi_ld32(pnx_sp0 + (-128));
            loc_84 = xi_ld32(pnx_sp0 + (-132));
            loc_88 = xi_ld32(pnx_sp0 + (-136));
            loc_8c = xi_ld32(pnx_sp0 + (-140));
        }
        else
        {
E_10008680:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10455c24u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0x100083b0u));
            t45 = xi_ld32(self + (144));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t45));
            *out_eax = t45;
            xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
            t46 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0))) + (16))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (144))) + (0)))), (uint32_t)(uintptr_t)(t45), 0x100083b0u, 0x10455c24u, 3u);
            if ((int32_t)t46 < 0)
            {
                eax = t46;
                loc_80 = xi_ld32(pnx_sp0 + (-128));
                loc_84 = xi_ld32(pnx_sp0 + (-132));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_8c = xi_ld32(pnx_sp0 + (-140));
            }
            else
            {
E_100086a0:
                if ((XI_GLOBAL(uint32_t, 0x10455c24u)) <= 2u)
                {
                    edx = (XI_GLOBAL(uint32_t, 0x10455c24u));
                }
                else
                {
E_100086ab:
                    XI_GLOBAL(uint32_t, 0x10455c24u) = (uint32_t)(2u);
;
                    edx = 2u;
                }
E_100086b6:
                t47 = xi_ld32(self + (144));
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
                eax = 0u;
                ecx = 0xeu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
                xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10455c28u));
                xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x38u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x12u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x2710u));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
                xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10341d4cu));
                xi_st32(pnx_sp0 + (-160), (uint32_t)(t47));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
                xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
                t48 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (0))) + (72))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))), (uint32_t)(uintptr_t)(t47), 0x10341d4cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))), 0x10455c28u, 0u);
                eax = t48;
                loc_80 = xi_ld32(pnx_sp0 + (-128));
                loc_84 = xi_ld32(pnx_sp0 + (-132));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_8c = xi_ld32(pnx_sp0 + (-140));
            }
        }
    }
L_10008752: ;
E_10008752:
    *out_ebx = loc_80;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    *out_ebp = loc_84;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
