/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLogPage_save_1018e310.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__check_1018e6a0.h"
#include "TextInputFiles_FileMngQueuePath2F4Kind3_101c48f0.h"
#include "TextInputFiles_FileMngSubmitPath2F4Kind3_101c4930.h"
#include "XiFileManager_isWritingTempFile_101c4a90.h"
#include "chat_log_make_filename_1018e170.h"
#include "operator_delete_10311bf0.h"

uint32_t FsLogPage_save(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    switch (pnx_entry)
    {
    case 0x1018e329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1018e329;
    case 0x1018e339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e339;
    case 0x1018e346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e346;
    case 0x1018e349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e349;
    case 0x1018e351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e351;
    case 0x1018e353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e353;
    case 0x1018e358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e358;
    case 0x1018e38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e38b;
    case 0x1018e38eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e38e;
    case 0x1018e39eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e39e;
    case 0x1018e3a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3a8;
    case 0x1018e3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3b7;
    case 0x1018e3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3c5;
    case 0x1018e3c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e3c7;
    case 0x1018e3d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3d7;
    case 0x1018e3e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3e4;
    case 0x1018e3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3e7;
    case 0x1018e3f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3f1;
    case 0x1018e3fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e3fa;
    case 0x1018e416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; goto E_1018e416;
    case 0x1018e48au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1018e48a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = FsLogPage__check(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = 0u;
    loc_108 = in_ebx;
    loc_10c = in_ebp;
    loc_110 = in_esi;
L_1018e329: ;
    E_1018e329: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1)); *out_ecx = t3; XiFileManager_isWritingTempFile((*out_eax), (pnx_sp0_src - 0x118u), out_ecx, out_edx); t4 = 0u; }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_1018e349;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    E_1018e339: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
    t7 = pnx_gcall_at((pnx_sp0_src - 0x110u), (XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);
    t8 = (*out_edx);
    if ((int32_t)esi > 20)
    {
        eax = t7;
        edx = t8;
        goto L_1018e349;
    }
    eax = t7;
    edx = t8;
    E_1018e346: ;
    esi = esi + 1u;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    goto L_1018e329;
L_1018e349: ;
    E_1018e349: ;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    loc_104 = 0u;
L_1018e351: ;
    E_1018e351: ;
    esi = 0u;
L_1018e353: ;
    E_1018e353: ;
    if ((int32_t)esi >= 20) goto L_1018e3b7;
    E_1018e358: ;
    t9 = xi_divs(esi, 0x14u);
    t10 = xi_mods(esi, 0x14u);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = t11;
    t12 = chat_log_make_filename(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t10, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x120u), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), t11, out_ecx, out_edx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = t13;
    t14 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256)))); *out_ecx = t14; XiFileManager_isWritingTempFile((*out_eax), (pnx_sp0_src - 0x118u), out_ecx, out_edx); t15 = 0u; }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        ecx = t16;
        goto L_1018e38e;
    }
    eax = t15;
    edx = t17;
    E_1018e38b: ;
    esi = esi + 1u;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1018e353;
L_1018e38e: ;
    E_1018e38e: ;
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
    E_1018e39e: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_edx = edx;
    t19 = pnx_gcall_at((pnx_sp0_src - 0x110u), (XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1018e351;
L_1018e3a8: ;
    E_1018e3a8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = edx;
    return 0xffffffffu;
L_1018e3b7: ;
    E_1018e3b7: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdau)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdau));
        goto L_1018e48a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdau));
    E_1018e3c5: ;
    esi = 0u;
L_1018e3c7: ;
    E_1018e3c7: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    { xi_st32(pnx_sp0 + (-276), (uint32_t)(arg1)); *out_ecx = t21; XiFileManager_isWritingTempFile((*out_eax), (pnx_sp0_src - 0x118u), out_ecx, out_edx); t22 = 0u; }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        ecx = t23;
        edx = t24;
        goto L_1018e3e7;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    E_1018e3d7: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x64u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = pnx_gcall_at((pnx_sp0_src - 0x110u), (XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 0x64u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if ((int32_t)esi > 20)
    {
        ecx = t26;
        edx = t27;
        goto L_1018e3e7;
    }
    eax = t25;
    edx = t27;
    E_1018e3e4: ;
    esi = esi + 1u;
    goto L_1018e3c7;
L_1018e3e7: ;
    E_1018e3e7: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    E_1018e3f1: ;
        xi_st32(pnx_sp0 + (-276), (uint32_t)(eax));
        *out_eax = eax;
        t28 = operator_delete(eax, (pnx_sp0_src - 0x118u), &pnx_callee_eax, out_ecx);
        t29 = (*out_ecx);
        eax = t28;
        ecx = t29;
    }
    E_1018e3fa: ;
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t30));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-272), (uint32_t)(xi_ld32(pnx_sp0 + (-272)))); xi_st32(pnx_sp0 + (-268), (uint32_t)(xi_ld32(pnx_sp0 + (-268)))); pnx_callee_eax = (*out_eax); *out_edx = t30; t31 = Allocator_Generic(t30, (pnx_sp0_src - 0x118u), &pnx_callee_eax, out_ecx, out_edx); }
    t32 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u), (uint32_t)(t31));
    if (t31 == 0u)
    {
        eax = t31;
        edx = t32;
        goto L_1018e48a;
    }
    edx = t32;
    E_1018e416: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    esi = (uint32_t)(uintptr_t)(self);
    edi = (uint32_t)(uintptr_t)(self) + 0x64u;
    ecx = 0x19u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x64u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(0x64u)); xi_st32(pnx_sp0 + (-280), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngQueuePath2F4Kind3((*out_eax), (pnx_sp0_src - 0x128u), arg1, (uint32_t)(uintptr_t)(self) + 0x64u, out_ecx, out_edx); }
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    t33 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    esi = t34;
    edi = t35;
    ecx = t33 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t33 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t36 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_edx = t37;
    { xi_st32(pnx_sp0 + (-284), (uint32_t)(t36)); xi_st32(pnx_sp0 + (-280), (uint32_t)(1u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngQueuePath2F4Kind3((*out_eax), (pnx_sp0_src - 0x128u), arg1, t37, out_ecx, out_edx); }
    t38 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = t38;
    return 1u;
L_1018e48a: ;
    E_1018e48a: ;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(0x64u)); xi_st32(pnx_sp0 + (-276), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPath2F4Kind3((*out_eax), (pnx_sp0_src - 0x124u), arg1, (uint32_t)(uintptr_t)(self), out_ecx, out_edx); }
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
    t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_edx = t39;
    { xi_st32(pnx_sp0 + (-280), (uint32_t)(t40)); xi_st32(pnx_sp0 + (-276), (uint32_t)(1u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPath2F4Kind3((*out_eax), (pnx_sp0_src - 0x124u), arg1, t41, out_ecx, out_edx); }
    t42 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    *out_edx = t42;
    return 1u;
}
