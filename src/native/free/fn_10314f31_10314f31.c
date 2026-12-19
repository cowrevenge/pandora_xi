/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314f31.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10314f31_10314f31.h"
#include "free_loctotime_t_10319c9b_10319c9b.h"

void fn_10314f31(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[308];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 268;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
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
    case 0x10314f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10314f44;
    case 0x10314f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f4e;
    case 0x10314f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f5b;
    case 0x10314f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f68;
    case 0x10314f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f75;
    case 0x10314f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f82;
    case 0x10314f8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f8f;
    case 0x10314f96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314f96;
    case 0x10314fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fa3;
    case 0x10314fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fa8;
    case 0x10314fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fad;
    case 0x10314fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fb4;
    case 0x10314fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fba;
    case 0x10314fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fbf;
    case 0x10314fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fc3;
    case 0x10314fc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fc6;
    case 0x10314fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fdb;
    case 0x10314fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10314fff;
    case 0x10315009u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10315009;
    case 0x1031500bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1031500b;
    default: break;
    }
E_10314f31:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-240), xi_ld32(pnx_sp0 + (-208)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032919cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));   /* kernel32.dll!GetLocalTime */
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10314f44:
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329280u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));   /* kernel32.dll!GetSystemTime */
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10314f4e:
    if (xi_ld16(pnx_sp0 + (-26)) != (XI_GLOBAL(uint16_t, 0x109b26bau))) goto L_10314f96;
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-26));
E_10314f5b:
    if (xi_ld16(pnx_sp0 + (-28)) != (XI_GLOBAL(uint16_t, 0x109b26b8u))) goto L_10314f96;
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-28));
E_10314f68:
    if (xi_ld16(pnx_sp0 + (-30)) != (XI_GLOBAL(uint16_t, 0x109b26b6u))) goto L_10314f96;
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-30));
E_10314f75:
    if (xi_ld16(pnx_sp0 + (-34)) != (XI_GLOBAL(uint16_t, 0x109b26b2u))) goto L_10314f96;
    eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-34));
E_10314f82:
    if (xi_ld16(pnx_sp0 + (-36)) != (XI_GLOBAL(uint16_t, 0x109b26b0u))) goto L_10314f96;
E_10314f8f:
    eax = (XI_GLOBAL(uint32_t, 0x109b26a8u));
L_10314fdb: ;
E_10314fdb:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(eax));
    t9 = xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t9));
    t10 = xi_ld16(pnx_sp0 + (-10));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t10));
    t11 = xi_ld16(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t11));
    t12 = xi_ld16(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t12));
    t13 = xi_ld16(pnx_sp0 + (-18));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t13));
    t14 = xi_ld16(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t15 = free_loctotime_t_10319c9b(0u, XI_CAST(unsigned char *, ecx), t14, t13, t12, t11, t10, t9, eax, in_ebp, in_ebx, ecx, edi, edx, esi, in_ebx, edi, edx, esi, t14, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t15;
E_10314fff:
    if (arg1 != 0u)
    {
E_10315009:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    }
E_1031500b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_10314f96: ;
E_10314f96:
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-208)));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329284u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208))));   /* kernel32.dll!GetTimeZoneInformation */
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10314fa3:
    if (eax == 0xffffffffu)
    {
E_10314fc3:
        eax = 0xffffffffu;
    }
    else
    {
E_10314fa8:
        if (eax != 2u) goto L_10314fbf;
E_10314fad:
        if (xi_ld16(pnx_sp0 + (-54)) == 0u) goto L_10314fbf;
E_10314fb4:
        if (xi_ld32(pnx_sp0 + (-40)) == 0u) goto L_10314fbf;
E_10314fba:
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        eax = 1u;
    }
L_10314fc6: ;
E_10314fc6:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_edi));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    edi = 0x109b26b0u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    XI_GLOBAL(uint32_t, 0x109b26a8u) = (uint32_t)(eax);
;
    goto L_10314fdb;
L_10314fbf: ;
E_10314fbf:
    eax = 0u;
    goto L_10314fc6;
}
