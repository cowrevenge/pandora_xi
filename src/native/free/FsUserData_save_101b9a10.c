/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9a10 */
#define XI_TYPED
#include "FsUserData_save_101b9a10.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t FsUserData_save(uint32_t pnx_entry, struct o_101b9a10_1 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101b9a10_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100e2860_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100e2860_t3 l_68;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_88.f_0;
            in_ebx = l_84.f_0;
            *out_ebx = l_84.f_0;
            *out_esi = l_88.f_0;
            goto E_101b9a23;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_88.f_0;
            in_ebx = l_84.f_0;
            *out_ebx = l_84.f_0;
            *out_esi = l_88.f_0;
            goto E_101b9a38;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_88.f_0;
            in_ebx = l_84.f_0;
            *out_ebx = l_84.f_0;
            *out_esi = l_88.f_0;
            goto E_101b9a43;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9ac3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9ace;
        default:
            break;
    }
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = player_can_use_item_gate();
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101b9a43;
    }
    edx = t2;
E_101b9a23:;
    l_8c.f_0 = in_edi;
    esi = (uintptr_t)(&self->p_8);
    edi = (uintptr_t)(&g_1037c928);
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = 0u;
        goto L_101b9a43;
    }
E_101b9a38:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101b9a43:;
E_101b9a43:;
    l_8c.f_0 = (uintptr_t)(&l_68);
    MD5Init((struct o_10022fd0_0 *)(&l_68));
    t3 = self->f_10c;
    l_90.f_0 = t3;
    t4 = self->f_108;
    l_94.f_0 = t4;
    l_98.f_0 = (uintptr_t)(&l_68);
    *out_eax = t4;
    *out_ecx = (uintptr_t)(&l_68);
    {
        l_8c.f_0 = (uintptr_t)(&l_68);
        l_88.f_0 = in_esi;
        l_84.f_0 = in_ebx;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        ((struct o_100013c0_t3 *)&l_68.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_18)->f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        t5 = (XI_AT(-156) MD5Update((struct o_100ddec0_0 *)(&l_68), t4, t3, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t6 = (*out_ecx);
    l_9c.f_0 = (uintptr_t)(&l_68);
    {
        l_98.f_0 = (uintptr_t)(&l_68);
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = (uintptr_t)(&l_68);
        l_88.f_0 = in_esi;
        l_84.f_0 = in_ebx;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        ((struct o_100013c0_t3 *)&l_68.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_68.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_68.p_18)->f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        (XI_AT(-160) MD5Final((struct o_100ddf60_0 *)(&l_68), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = l_10.f_0;
    l_78.f_0 = t7;
    t8 = l_c.f_0;
    l_74.f_0 = t8;
    l_8c.f_0 = 0u;
    l_90.f_0 = 0u;
    t9 = self->f_4;
    l_80.f_0 = t9;
    l_94.f_0 = 0x18u;
    t10 = l_4.f_0;
    l_6c.f_0 = t10;
    l_98.f_0 = (uintptr_t)(&l_80);
    l_9c.f_0 = (uintptr_t)(&self->p_8);
    t11 = l_8.f_0;
    l_70.f_0 = t11;
    *out_eax = t11;
    *out_edx = (uintptr_t)(&l_80);
    {
        l_90.f_0 = 0u;
        l_8c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-160) TextInputFiles_FileMngSubmitPathKind3((*out_eax), (uintptr_t)(&self->p_8), (uintptr_t)(&l_80), 0x18u, out_ecx, out_edx));
        t12 = 0u;
    }
    t13 = (*out_edx);
    if (((int32_t)t12) >= 0)
    {
        edx = t13;
        goto L_101b9ace;
    }
    eax = t12;
E_101b9ac3:;
    *out_ebx = l_84.f_0;
    *out_esi = l_88.f_0;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_101b9ace:;
E_101b9ace:;
    l_8c.f_0 = 0u;
    l_90.f_0 = 1u;
    t14 = self->f_10c;
    l_94.f_0 = t14;
    t15 = self->f_108;
    l_98.f_0 = t15;
    l_9c.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = t14;
    {
        l_90.f_0 = 1u;
        l_8c.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-160) TextInputFiles_FileMngSubmitPathKind3((*out_eax), (uintptr_t)(&self->p_8), t15, t14, out_ecx, out_edx));
        t16 = 0u;
    }
    *out_ebx = l_84.f_0;
    *out_esi = l_88.f_0;
    *out_edi = in_edi;
    return (t16 & 0xffffff00u) | (((int32_t)t16) >= 0);
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserData_save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) FsUserData_save(((a0) == 0x101b9a23u ? 1u : (a0) == 0x101b9a38u ? 2u : (a0) == 0x101b9a43u ? 3u : (a0) == 0x101b9ac3u ? 4u : (a0) == 0x101b9aceu ? 5u : 0u), (struct o_101b9a10_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_101b9a10_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
