/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3d20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_ime_read_composition_string_101b3d20.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_ime_read_composition_string_get_member_ptr_helper_101b71e0.h"

uint32_t FsTextInput_FsTextInput_ime_read_composition_string(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[360];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 320;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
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
    case 0x101b3d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3d30;
    case 0x101b3d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3d38;
    case 0x101b3d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3d53;
    case 0x101b3d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3d67;
    case 0x101b3d78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3d78;
    case 0x101b3d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3d7c;
    case 0x101b3d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3d99;
    case 0x101b3dabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3dab;
    case 0x101b3dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3dbd;
    case 0x101b3dc9u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3dc9;
    case 0x101b3dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3dd0;
    case 0x101b3ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3ddf;
    case 0x101b3deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101b3dea;
    case 0x101b3e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3e02;
    case 0x101b3e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_101b3e09;
    default: break;
    }
E_101b3d20:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-292), xi_ld32(pnx_sp0 + (-272)));
    t1 = pnx_gcall(0x101b41a0u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101b3d30:
    if ((uint8_t)eax == 0u) goto L_101b3e02;
E_101b3d38:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t3));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t5 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
E_101b3d53:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t7 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x100u);
    t8 = (*out_edx);
    edx = t8;
    esi = eax;
    eax = t7;
E_101b3d67:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t9));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t10 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t11 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(esi));
    edi = eax;
    eax = t11;
E_101b3d78:
    if (edi != 0u) goto L_101b3d99;
E_101b3d7c:
    edi = (uint32_t)(uintptr_t)(self) + 0xef23u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0xef23u;
    return (uint32_t)(uintptr_t)(self) + 0xef23u;
L_101b3d99: ;
E_101b3d99:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    if (xi_ld8(pnx_sp0 + (-256)) == 0u)
    {
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        esi = 0u;
        goto L_101b3dea;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    esi = 0u;
    loc_104 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
L_101b3dab: ;
E_101b3dab:
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t12 = esi + (uint32_t)(uintptr_t)(self) + 0xef23u;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t12));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-264)));
    t13 = FsPs2TextInput_do_rept(XI_CAST(unsigned char *, t12), t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
E_101b3dbd:
    if ((int16_t)eax <= 0)
    {
        ecx = (uint32_t)(int16_t)eax;
    }
    else
    {
        ecx = (uint32_t)(int16_t)eax;
E_101b3dc9:
        eax = 0u;
        edi = esi + (uint32_t)(uintptr_t)(self) + 0xf12cu;
L_101b3dd0: ;
E_101b3dd0:
        t15 = xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0xf12cu));
        xi_st8(XI_PTR(unsigned char *, eax + edi), (uint8_t)((uint8_t)t15));
        if ((int32_t)(eax + 1u) < (int32_t)ecx)
        {
            eax = eax + 1u;
            edx = (edx & 0xffffff00u) | t15;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            goto L_101b3dd0;
        }
        edx = (edx & 0xffffff00u) | t15;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
E_101b3ddf:
    t16 = xi_ld8(XI_PTR(unsigned char *, loc_104) + (0));
    if ((uint8_t)t16 != 0u)
    {
        esi = ecx + esi;
        goto L_101b3dab;
    }
    esi = ecx + esi;
L_101b3dea: ;
E_101b3dea:
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0xef23u), (uint8_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) + 0xef23u;
L_101b3e02: ;
E_101b3e02:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-272)));
    t17 = (FsTextInput_ime_read_composition_string_get_member_ptr_helper((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101b3e09:
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return eax;
    return eax;
}
