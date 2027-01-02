/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3d20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInput_FsTextInput_ime_read_composition_string_101b3d20.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_ime_read_composition_string_get_member_ptr_helper_101b71e0.h"

uintptr_t FsTextInput_FsTextInput_ime_read_composition_string(uint32_t pnx_entry, struct o_101b3d20_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_101b3d20_1 *machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint8_t **)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_101c3fe0_v97 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_100013c0_t3 l_108;
    uint8_t *l_104;
    struct o_101c3fe0_v97 l_100;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10067de0_1 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3d30;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3d38;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3d53;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3d67;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3d78;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3d7c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3d99;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3dab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3dbd;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3dc9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3dd0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3ddf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_104 = (uintptr_t)l_104;
            goto E_101b3dea;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_110.f_0;
            in_esi = l_10c.f_0;
            in_ebp = l_108.f_0;
            *out_ebp = l_108.f_0;
            *out_edi = l_110.f_0;
            *out_esi = l_10c.f_0;
            goto E_101b3e02;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_101b3e09;
        default:
            break;
    }
E_101b3d20:;
    l_108.f_0 = in_ebp;
    l_10c.f_0 = in_esi;
    l_110.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-272, (uintptr_t)c_101b41a0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_101b3d30:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b3e02;
    }
E_101b3d38:;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_114.f_0 = t3;
    *out_eax = g_103d3c64;
    *out_ecx = t3;
    t4 = g_103d3c64;
    t5 = XI_CALL_AT(-272, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t6 = (*out_ecx);
    eax = t5;
    ecx = t6;
E_101b3d53:;
    l_114.f_0 = 0x100u;
    l_118.f_0 = (uintptr_t)(&l_100);
    l_11c.f_0 = 8u;
    l_120.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_100);
    t7 = XI_CALL_AT(-272, (uintptr_t)c_102bc888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)8u, (uintptr_t)(&l_100), (uintptr_t)0x100u);
    t8 = (*out_edx);
    edx = t8;
    esi = eax;
    eax = t7;
E_101b3d67:;
    l_114.f_0 = esi;
    t9 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_118.f_0 = t9;
    *out_eax = g_103d3c64;
    t10 = g_103d3c64;
    t11 = XI_CALL_AT(-272, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t9, (uintptr_t)esi);
    edi = eax;
    eax = t11;
E_101b3d78:;
    if (edi != 0)
    {
        goto L_101b3d99;
    }
E_101b3d7c:;
    edi = (uintptr_t)(&self->p_ef23);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = (uintptr_t)(&self->p_ef23);
    return (uintptr_t)(&self->p_ef23);
L_101b3d99:;
E_101b3d99:;
    l_104 = (uint8_t *)(&l_100);
    if (l_100.f_0 == 0u)
    {
        edx = (uintptr_t)(&l_100);
        esi = 0u;
        goto L_101b3dea;
    }
    edx = (uintptr_t)(&l_100);
    esi = 0u;
    loc_104 = (uintptr_t)(&l_100);
L_101b3dab:;
E_101b3dab:;
    l_114.f_0 = (uintptr_t)(&l_104);
    t12 = (struct o_10067de0_1 *)(((unsigned char *)self + XI_BY(0xef23, 0xffa3) + ((int32_t)((uint32_t)esi))));
    l_118.f_0 = (uintptr_t)t12;
    *out_eax = (uintptr_t)(&l_104);
    *out_edx = edx;
    t13 = FsPs2TextInput_do_rept((uintptr_t)t12, (struct o_1000de20_2 *)t12, &l_104, out_ecx, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    loc_104 = (uintptr_t)l_104;
E_101b3dbd:;
    if (((int16_t)eax) <= 0)
    {
        ecx = (uint32_t)((int16_t)eax);
    }
    else
    {
        ecx = (uint32_t)((int16_t)eax);
    E_101b3dc9:;
        eax = 0u;
        edi = (uintptr_t)(&self->a_f12c[(int32_t)((uint32_t)esi)]);
    L_101b3dd0:;
    E_101b3dd0:;
        t15 = self->a_f12c[(int32_t)((uint32_t)esi)];
        *(uint8_t *)(eax + edi) = (uint8_t)((uint8_t)t15);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)ecx))
        {
            eax = (uint32_t)eax + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t15;
            loc_104 = (uintptr_t)l_104;
            goto L_101b3dd0;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | t15;
        loc_104 = (uintptr_t)l_104;
    }
E_101b3ddf:;
    t16 = *((uint8_t *)loc_104);
    if (((uint8_t)t16) != 0u)
    {
        esi = ((uint32_t)ecx) + ((uint32_t)esi);
        goto L_101b3dab;
    }
    esi = ((uint32_t)ecx) + ((uint32_t)esi);
L_101b3dea:;
E_101b3dea:;
    *(uint8_t *)((unsigned char *)self + XI_BY(0xef23, 0xffa3) + ((int32_t)((uint32_t)esi))) = (uint8_t)0u;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = edx;
    return (uintptr_t)(&self->p_ef23);
L_101b3e02:;
E_101b3e02:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (FsTextInput_ime_read_composition_string_get_member_ptr_helper((uintptr_t)self, out_eax), (uint32_t)(*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101b3e09:;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_ime_read_composition_string(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) FsTextInput_FsTextInput_ime_read_composition_string(((a0) == 0x101b3d30u ? 1u : (a0) == 0x101b3d38u ? 2u : (a0) == 0x101b3d53u ? 3u : (a0) == 0x101b3d67u ? 4u : (a0) == 0x101b3d78u ? 5u : (a0) == 0x101b3d7cu ? 6u : (a0) == 0x101b3d99u ? 7u : (a0) == 0x101b3dabu ? 8u : (a0) == 0x101b3dbdu ? 9u : (a0) == 0x101b3dc9u ? 10u : (a0) == 0x101b3dd0u ? 11u : (a0) == 0x101b3ddfu ? 12u : (a0) == 0x101b3deau ? 13u : (a0) == 0x101b3e02u ? 14u : (a0) == 0x101b3e09u ? 15u : 0u), (struct o_101b3d20_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_101b3d20_1 *)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
