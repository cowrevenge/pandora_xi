/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_save_1018e310.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__check_1018e6a0.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_save(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[364];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 324;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1018e329u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1018e329;
    case 0x1018e339u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e339;
    case 0x1018e346u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e346;
    case 0x1018e349u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e349;
    case 0x1018e351u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e351;
    case 0x1018e353u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e353;
    case 0x1018e358u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e358;
    case 0x1018e38bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e38b;
    case 0x1018e38eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e38e;
    case 0x1018e39eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e39e;
    case 0x1018e3a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3a8;
    case 0x1018e3b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3b7;
    case 0x1018e3c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3c5;
    case 0x1018e3c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3c7;
    case 0x1018e3d7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3d7;
    case 0x1018e3e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3e4;
    case 0x1018e3e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3e7;
    case 0x1018e3f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3f1;
    case 0x1018e3fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3fa;
    case 0x1018e416u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e416;
    case 0x1018e48au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e48a;
    default: break;
    }
E_1018e310:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-296), xi_ld32(pnx_sp0 + (-272)));
    t1 = (uint32_t)(uintptr_t)((FsLogPage__check((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    eax = t1;
    edx = t2;
    esi = 0u;
    loc_108 = in_ebx;
    loc_10c = in_ebp;
    loc_110 = in_esi;
L_1018e329: ;
E_1018e329:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t4 = (XiFileManager_isWritingTempFile(eax, t3, edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1018e349;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1018e339:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);   /* kernel32.dll!Sleep */
    t8 = machine_edx;
    if ((int32_t)esi > 20)
    {
        eax = t7;
        edx = t8;
        goto L_1018e349;
    }
    eax = t7;
    edx = t8;
E_1018e346:
    esi = esi + 1u;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    goto L_1018e329;
L_1018e349: ;
E_1018e349:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    loc_104 = 0u;
L_1018e351: ;
E_1018e351:
    esi = 0u;
L_1018e353: ;
E_1018e353:
    if ((int32_t)esi >= 20) goto L_1018e3b7;
E_1018e358:
    t9 = xi_divs(esi, 0x14u);
    t10 = xi_mods(esi, 0x14u);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t10));
    t11 = xi_ld32(self + (220));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t12 = pnx_gcall(0x1018e170u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10));
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = t13;
    t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t15 = (XiFileManager_isWritingTempFile(eax, t14, edx), 0u);
    t16 = in_ecx;
    t17 = machine_edx;
    if ((uint8_t)t15 != 0u)
    {
        ecx = t16;
        goto L_1018e38e;
    }
    eax = t15;
    edx = t17;
E_1018e38b:
    esi = esi + 1u;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1018e353;
L_1018e38e: ;
E_1018e38e:
    t18 = xi_ld32(pnx_sp0 + (-260));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t18 + 1u));
    if ((int32_t)t18 >= 20)
    {
        eax = t18 + 1u;
        edx = t18;
        goto L_1018e3a8;
    }
    eax = t18 + 1u;
    edx = t18;
    loc_104 = t18 + 1u;
E_1018e39e:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t19 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);   /* kernel32.dll!Sleep */
    t20 = machine_edx;
    eax = t19;
    edx = t20;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1018e351;
L_1018e3a8: ;
E_1018e3a8:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return 0xffffffffu;
L_1018e3b7: ;
E_1018e3b7:
    if (xi_ld8(self + (218)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (218));
        goto L_1018e48a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (218));
E_1018e3c5:
    esi = 0u;
L_1018e3c7: ;
E_1018e3c7:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t22 = (XiFileManager_isWritingTempFile(eax, t21, edx), 0u);
    t23 = in_ecx;
    t24 = machine_edx;
    if ((uint8_t)t22 == 0u)
    {
        ecx = t23;
        edx = t24;
        goto L_1018e3e7;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
E_1018e3d7:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t25 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);   /* kernel32.dll!Sleep */
    t26 = in_ecx;
    t27 = machine_edx;
    if ((int32_t)esi > 20)
    {
        ecx = t26;
        edx = t27;
        goto L_1018e3e7;
    }
    eax = t25;
    edx = t27;
E_1018e3e4:
    esi = esi + 1u;
    goto L_1018e3c7;
L_1018e3e7: ;
E_1018e3e7:
    if (xi_ld32(self + (208)) == 0u)
    {
        eax = xi_ld32(self + (208));
    }
    else
    {
        eax = xi_ld32(self + (208));
E_1018e3f1:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
        t28 = operator_delete(eax, in_eax);
        t29 = in_ecx;
        eax = t28;
        ecx = t29;
    }
E_1018e3fa:
    t30 = xi_ld16(self + (216));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t30));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-264)));
    t31 = Allocator_Generic(t30, in_eax, t30, &pnx_callee_edx);
    t32 = machine_edx;
    xi_st32(self + (208), (uint32_t)(t31));
    if (t31 == 0u)
    {
        eax = t31;
        edx = t32;
        goto L_1018e48a;
    }
    edx = t32;
E_1018e416:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u);
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-276)));
    pnx_gcall(0x101c48f0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x64u)), 0x64u, 0u);
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    t33 = xi_ld16(self + (216));
    t34 = xi_ld32(self + (204));
    t35 = xi_ld32(self + (208));
    esi = t34;
    edi = t35;
    ecx = t33 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t33 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t36 = xi_ld16(self + (216));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t36));
    t37 = xi_ld32(self + (208));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_edx = t37;
    pnx_gcall(0x101c48f0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 1u);
    t38 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = t38;
    return 1u;
L_1018e48a: ;
E_1018e48a:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-272)));
    pnx_gcall(0x101c4930u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x64u, 0u);
    t39 = machine_edx;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
    t40 = xi_ld16(self + (216));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t40));
    t41 = xi_ld32(self + (204));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_edx = t39;
    pnx_gcall(0x101c4930u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), 1u);
    t42 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = t42;
    return 1u;
    return eax;
}
