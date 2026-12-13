/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_ime_read_result_string_101b3e20.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_ime_read_result_string_get_member_helper_101b71f0.h"

uint32_t FsTextInput_FsTextInput_ime_read_result_string(uint32_t pnx_entry, struct FsTextInput *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[360];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 320;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_114;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x101b3e30u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3e30;
    case 0x101b3e38u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3e38;
    case 0x101b3e53u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3e53;
    case 0x101b3e67u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); goto E_101b3e67;
    case 0x101b3e78u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3e78;
    case 0x101b3e7cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101b3e7c;
    case 0x101b3e88u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101b3e88;
    case 0x101b3e9bu: eax = in_eax; ecx = in_ecx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-276)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); goto E_101b3e9b;
    case 0x101b3ea2u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); goto E_101b3ea2;
    case 0x101b3eadu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101b3ead;
    case 0x101b3ebfu: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_114 = xi_ld32(pnx_sp0 + (-276)); goto E_101b3ebf;
    case 0x101b3eccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(struct FsTextInput *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-272)); in_esi = xi_ld32(pnx_sp0 + (-268)); in_ebp = xi_ld32(pnx_sp0 + (-264)); *out_ebp = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-268)); goto E_101b3ecc;
    case 0x101b3ed3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_101b3ed3;
    default: break;
    }
E_101b3e20:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-292), xi_ld32(pnx_sp0 + (-272)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101b41a0u)();
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_101b3e30:
    if ((uint8_t)eax == 0u) goto L_101b3ecc;
E_101b3e38:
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
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101aff50u)(t3);
    t6 = in_ecx;
    eax = t5;
    ecx = t6;
E_101b3e53:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102bc888u)(eax, 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0x100u);
    t8 = machine_edx;
    edx = t8;
    esi = eax;
    eax = t7;
E_101b3e67:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
    t9 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t9));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t9;
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101aff60u)(t9, esi);
    t12 = in_ecx;
    t13 = machine_edx;
    ecx = t12;
    edx = t13;
    edi = eax;
    eax = t11;
E_101b3e78:
    if (edi != 0u) goto L_101b3e88;
E_101b3e7c:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return 0u;
L_101b3e88: ;
E_101b3e88:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    if (xi_ld8(pnx_sp0 + (-256)) == 0u)
    {
        ebx = 0u;
        loc_114 = in_ebx;
    }
    else
    {
E_101b3e9b:
        ebx = 0u;
        esi = edi + (uint32_t)(uintptr_t)(self) + 0xef23u;
        loc_114 = in_ebx;
L_101b3ea2: ;
E_101b3ea2:
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
        xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-268)));
        t14 = FsPs2TextInput_do_rept(XI_CAST(unsigned char *, ecx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), ecx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        eax = t14;
E_101b3ead:
        if (xi_ld8(pnx_sp0 + (-256)) != 0u)
        {
            ecx = (uint32_t)(int16_t)eax;
            ebx = ebx + (uint32_t)(int16_t)eax;
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            goto L_101b3ea2;
        }
        ebx = ebx + (uint32_t)(int16_t)eax;
        loc_114 = xi_ld32(pnx_sp0 + (-276));
    }
E_101b3ebf:
    *out_ebx = loc_114;
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    return ebx;
L_101b3ecc: ;
E_101b3ecc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-272)));
    t15 = (FsTextInput_ime_read_result_string_get_member_helper(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t16 = machine_edx;
    eax = t15;
    edx = t16;
E_101b3ed3:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    *out_edx = edx;
    return eax;
    return eax;
}
