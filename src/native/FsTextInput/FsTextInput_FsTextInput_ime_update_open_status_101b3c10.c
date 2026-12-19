/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_ime_update_open_status_101b3c10.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_FsTextInput_getWorkingCursorPos_101b56c0.h"

uint32_t FsTextInput_FsTextInput_ime_update_open_status(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[364];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 324;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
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
    case 0x101b3c28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3c28;
    case 0x101b3c30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3c30;
    case 0x101b3c38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3c38;
    case 0x101b3c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3c46;
    case 0x101b3c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3c57;
    case 0x101b3c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3c78;
    case 0x101b3c87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3c87;
    case 0x101b3c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3c9d;
    case 0x101b3ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3ca1;
    case 0x101b3cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3cb3;
    case 0x101b3ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3ccb;
    case 0x101b3cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3cd8;
    case 0x101b3cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3cde;
    case 0x101b3ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_101b3ce3;
    case 0x101b3cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101b3cf1;
    case 0x101b3cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_101b3cfd;
    case 0x101b3d0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_101b3d0c;
    case 0x101b3d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_101b3d13;
    default: break;
    }
E_101b3c10:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t1));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (-296), xi_ld32(pnx_sp0 + (-268)));

    t3 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_101b3c28:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));

    t6 = pnx_gcall(0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    esi = eax;
    eax = t6;
E_101b3c30:
    if (eax == 0u) goto L_101b3cd8;
E_101b3c38:
    if ((self->field_0xf123) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0xf123);
        goto L_101b3cd8;
    }
    eax = (eax & 0xffffff00u) | (self->field_0xf123);
E_101b3c46:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-276)));

    t9 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), 0x80u, 0u, 0u);
    eax = t9;
E_101b3c57:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
    t10 = eax;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))));
    t11 = (*out_edx);
    edx = t11;
    ebx = t10;
E_101b3c78:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t12));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t13 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t14 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(esi));
    eax = t14;
E_101b3c87:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    if (xi_ld8(pnx_sp0 + (-256)) == 0u)
    {
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        esi = 0u;
        goto L_101b3ccb;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    loc_104 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_101b3c9d: ;
E_101b3c9d:
    if ((int32_t)ebx <= 0) goto L_101b3ccb;
E_101b3ca1:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t15 = esi + (uint32_t)(uintptr_t)(self) + 0xef23u;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t15));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-268)));

    t16 = FsPs2TextInput_do_rept(XI_CAST(unsigned char *, t15), t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    eax = t16;
    ecx = t17;
E_101b3cb3:
    t18 = xi_ld32(pnx_sp0 + (-260));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-260))) + (0)) != 0u)
    {
        edx = (uint32_t)(int16_t)eax;
        ebx = ebx + edi - xi_ld32(pnx_sp0 + (-260));
        esi = esi + (uint32_t)(int16_t)eax;
        edi = t18;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_101b3c9d;
    }
    edx = (uint32_t)(int16_t)eax;
    esi = esi + (uint32_t)(int16_t)eax;
L_101b3ccb: ;
E_101b3ccb:
    *out_ebx = xi_ld32(pnx_sp0 + (-272));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return esi;
L_101b3cd8: ;
E_101b3cd8:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));

    t19 = pnx_gcall(0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b3cde:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(esi));
    if (eax == 0u)
    {
        loc_110 = esi;
        goto L_101b3cfd;
    }
    loc_110 = esi;
E_101b3ce3:
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t22));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t23 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));

    t24 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(loc_110));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101b3cf1:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return 0xffffffffu;
L_101b3cfd: ;
E_101b3cfd:
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t26));
    *out_eax = t26;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t27 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));

    t28 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(loc_110));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_101b3d0c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-268)));

    t30 = (FsTextInput_FsTextInput_getWorkingCursorPos(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_101b3d13:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return eax;
    return eax;
}
