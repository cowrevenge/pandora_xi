/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a21c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0E6_ballista_100a21c0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "recv_0x0E6_ballista_inner_step_100a23a0.h"

uint32_t recv_0x0E6_ballista(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[620];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 580;
double d13;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a21e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a21e5;
    case 0x100a21efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a21ef;
    case 0x100a21f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a21f6;
    case 0x100a21fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a21fd;
    case 0x100a220bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a220b;
    case 0x100a2213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a2213;
    case 0x100a221eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a221e;
    case 0x100a2254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a2254;
    case 0x100a2259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100a2259;
    case 0x100a22b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22b1;
    case 0x100a22cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22cb;
    case 0x100a22d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22d9;
    case 0x100a22e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22e1;
    case 0x100a22f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22f4;
    case 0x100a22fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a22fc;
    case 0x100a2301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a2301;
    case 0x100a236eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a236e;
    case 0x100a2387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-532)); *out_esi = xi_ld32(pnx_sp0 + (-532)); goto E_100a2387;
    default: break;
    }
E_100a21c0:
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-552), xi_ld32(pnx_sp0 + (-532)));
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    if ((t2 & 0x3fu) != 1u)
    {
        eax = t1;
        edx = (t2 & 0x3fu) - 1u;
        goto L_100a2387;
    }
    eax = t1;
    ecx = t2;
    edx = (t2 & 0x3fu) - 1u;
E_100a21e5:
    if (ecx >> 6u == 1u) goto L_100a236e;
    ecx = (ecx >> 6u) - 1u;
E_100a21ef:
    if (ecx == 1u) goto L_100a22cb;
    ecx = ecx - 1u;
E_100a21f6:
    if (ecx != 1u) goto L_100a2387;
E_100a21fd:
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u) goto L_100a22b1;
E_100a220b:
    if (eax == 0u) goto L_100a22b1;
E_100a2213:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) == 0u) goto L_100a22b1;
E_100a221e:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(eax + 4u));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t6));
    *out_eax = eax + 4u;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-524)));
    t7 = recv_0x0E6_ballista_inner_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))), eax + 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528)), in_esi, t3, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528)), pnx_st, pnx_top, 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)(t7 & 0xfu) >= 0)
    {
        eax = t7 & 0xfu;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7 & 0xfu;
        ecx = t8;
        edx = t9;
E_100a2254:
        eax = (eax - 1u | 0xfffffff0u) + 1u;
    }
E_100a2259:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(eax + 8u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0xfu));
    *out_eax = eax + 8u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-540)));
    t10 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xfu, (uint32_t)(uintptr_t)(eax + 8u));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (32)) * (double)(XI_GLOBAL(float, 0x1032d6c8u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(t10));
    *out_ecx = t11;
    *out_edx = t12;
    xi_fpush(pnx_st, pnx_top, d13);
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-536)));
    t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x39u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0xau));
    *out_ecx = t15;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-540)));
    t17 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x39u);
    t18 = (*out_ecx);
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-528)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-540))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-532))));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = t19;
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-532)));
    t20 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0u, 0u, 0u, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t21 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-532));
    *out_edx = t21;
    return (t20 & 0xffffff00u) | 1u;
L_100a22b1: ;
E_100a22b1:
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0xdfu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-532)));
    t22 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xdfu, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 0xdfu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t23;
    return (t22 & 0xffffff00u) | 1u;
L_100a22cb: ;
E_100a22cb:
    if ((XI_GLOBAL(uint16_t, 0x10485f7au)) == 0u) goto L_100a2387;
E_100a22d9:
    if (eax == 0u) goto L_100a2387;
E_100a22e1:
    t24 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (636), (uint32_t)(t24));
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) >= 3u)
    {
E_100a22fc:
        ecx = 2u;
    }
    else
    {
        ecx = (t24 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
E_100a22f4:
        ecx = (uint16_t)ecx;
    }
E_100a2301:
    xi_st16(XI_PTR(unsigned char *, eax) + (652), (uint16_t)((uint16_t)ecx));
    xi_st16(XI_PTR(unsigned char *, eax) + (654), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3) + (26))));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (640), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    xi_st32(XI_PTR(unsigned char *, eax) + (644), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(XI_PTR(unsigned char *, eax) + (648), (uint32_t)(t27));
    t28 = xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
    xi_st8(XI_PTR(unsigned char *, eax) + (656), (uint8_t)((uint8_t)t28));
    t29 = xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
    xi_st8(XI_PTR(unsigned char *, eax) + (657), (uint8_t)((uint8_t)t29));
    xi_st8(XI_PTR(unsigned char *, eax) + (658), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (30))));
    xi_st8(XI_PTR(unsigned char *, eax) + (659), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg3) + (31))));
    t30 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
    xi_st32(XI_PTR(unsigned char *, eax) + (664), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, arg3) + (36));
    xi_st32(XI_PTR(unsigned char *, eax) + (668), (uint32_t)(t31));
    *out_esi = in_esi;
    *out_edx = t30;
    return (eax & 0xffffff00u) | 1u;
L_100a236e: ;
E_100a236e:
    t32 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265774), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (265778), (uint32_t)(t33));
    eax = arg1;
    edx = t32;
L_100a2387: ;
E_100a2387:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
