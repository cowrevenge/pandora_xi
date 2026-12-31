/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023be30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwSetErrorStringMain_1023be30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_SYS_getPOLCON_100dbaa0.h"
#include "XiErrDisplayPolMsgBusyCheck_10018270.h"
#include "XiErrDispose_100182e0.h"
#include "fn_10312031_10312031.h"
#include "gcPolMessageProc_100f7700.h"

void IwSetErrorStringMain(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x420u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023be43u: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1028)); *out_esi = xi_ld32(pnx_sp0 + (-1028)); goto E_1023be43;
    case 0x1023be47u: in_eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1028)); *out_esi = xi_ld32(pnx_sp0 + (-1028)); goto E_1023be47;
    case 0x1023be5eu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1028)); *out_esi = xi_ld32(pnx_sp0 + (-1028)); goto E_1023be5e;
    case 0x1023be6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023be6d;
    case 0x1023be76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023be76;
    case 0x1023be8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023be8c;
    case 0x1023be93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023be93;
    case 0x1023be97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023be97;
    case 0x1023bea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023bea2;
    case 0x1023bea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023bea7;
    case 0x1023beb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023beb0;
    case 0x1023beb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023beb8;
    case 0x1023bf38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1023bf38;
    default: break;
    }
E_1023be30:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(in_esi));
    if (arg1 == 0x6cu) goto L_1023be5e;
E_1023be43:
    if ((int32_t)arg1 < 0) goto L_1023be5e;
E_1023be47:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg1 + 0xbb8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    (XiErrDispose(arg1 + 0xbb8u, 0u, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023be5e: ;
E_1023be5e:
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    t2 = (NT_SYS_getPOLCON(XI_CAST(uint32_t *, t1), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        goto L_1023beb8;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_1023be6d:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    t5 = (gcPolMessageProc((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        ecx = t6;
        goto L_1023beb8;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1023be76:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    t8 = (XiErrDispose(arg1, 0u, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_ecx = t9;
    *out_edx = t10;
    t11 = (XiErrDisplayPolMsgBusyCheck((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u) goto L_1023bf38;
    eax = t11;
    ecx = t12;
    edx = t13;
E_1023be8c:
L_1023be93: ;
E_1023be93:
    if (arg2 != 0u)
    {
E_1023bea2:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
        t17 = (gcPolMessageProc((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    else
    {
E_1023be97:
        xi_st32(pnx_sp0 + (-1032), (uint32_t)(arg2));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x3fcu;
        t14 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), arg2, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_1023bea7:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    t20 = (XiErrDisplayPolMsgBusyCheck((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        goto L_1023be93;
    }
E_1023beb0:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1028));
    *out_edi = in_edi;
    return;
L_1023beb8: ;
E_1023beb8:
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_edi));
    t23 = (arg1 ^ (uint32_t)((int32_t)arg1 >> 0x1fu)) - (uint32_t)((int32_t)arg1 >> 0x1fu);
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(7u));
    *out_eax = t23;
    *out_ecx = ecx;
    *out_edx = (uint32_t)((int32_t)arg1 >> 0x1fu);
    pnx_esp = pnx_sp0_src - 0x410u;
    t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0u, 0u, pnx_esp, 7u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    *out_ecx = t25;
    *out_edx = t26;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x404u);
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), t24, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0x3eu));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(7u));
    t29 = (XI_GLOBAL(uint16_t, 0x10350e4cu));
    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t29));
    *out_eax = eax;
    *out_ecx = (ecx & 0xffff0000u) | t29;
    pnx_esp = pnx_sp0_src - 0x418u;
    t30 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3eu, 0u, pnx_esp, 7u, 0x3eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t31 = (*out_ecx);
    edi = t30;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-1036)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-1056));
    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1036))));
    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-1056)) ^ 0x14u ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) >> 4u & 1u;
    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x40cu;
    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) < 0;
    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-1056)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-1036))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-1036)) ^ 0x14u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t32 = edi - ~ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    esi = t32;
    edi = edi - 1u;
    ecx = ~ecx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    ecx = ~ecx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    pnx_esp = pnx_sp0_src - 0x40cu;
    (CIwOkMenu_SetErrorString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1023bf38: ;
E_1023bf38:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1028));
    *out_edi = in_edi;
    return;
}
