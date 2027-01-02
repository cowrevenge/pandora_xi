/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9bc0 */
#define XI_TYPED
#include "FsUserData_load_101b9bc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsUserData_load(uint32_t pnx_entry, struct o_101b9bc0_1 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_101b9bc0_1 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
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
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    uint32_t l_78;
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
    uint32_t l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uintptr_t loc_8c;
    uintptr_t loc_90;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10001520_v178 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_90.f_0;
            in_esi = l_8c.f_0;
            in_ebp = l_88.f_0;
            in_ebx = l_84.f_0;
            *out_ebp = l_88.f_0;
            *out_ebx = l_84.f_0;
            *out_edi = l_90.f_0;
            *out_esi = l_8c.f_0;
            goto E_101b9bdd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9bf3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9c18;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9c1f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9c44;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_101b9c59;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_101b9c63;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_101b9c7f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9c9c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9cbd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9cc8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9cd6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d1b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d25;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d42;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d4c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d74;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d83;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9d8d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9daa;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9db4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b9de6;
        default:
            break;
    }
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    if (self->f_114 == 0)
    {
        eax = self->f_114;
        edx = in_edx;
        loc_84 = in_ebx;
        loc_88 = in_ebp;
        loc_8c = in_esi;
        loc_90 = in_edi;
        goto L_101b9c59;
    }
E_101b9bdd:;
    l_94.f_0 = arg1;
    l_98.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    t1 = g_10662dcc;
    {
        *out_ecx = t1;
        t2 = (XI_AT(-156) XiFileManager_getUserFileSize((*out_eax), out_ecx, out_edx, (uintptr_t)(&self->p_8), arg1));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_101b9c18;
    }
    eax = t2;
    edx = t4;
E_101b9bf3:;
    t5 = self->f_118;
    l_94.f_0 = t5;
    l_98.f_0 = 0u;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 1u;
    *out_eax = eax;
    t6 = XI_CALL_AT(-160, (uintptr_t)self->f_114, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 0u);
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return (uint32_t)t6 & 0xffffff00u;
L_101b9c18:;
E_101b9c18:;
    if (((int32_t)((uint32_t)esi - 0x18u)) > 0)
    {
        esi = (uint32_t)esi - 0x18u;
        goto L_101b9c44;
    }
E_101b9c1f:;
    t7 = self->f_118;
    l_94.f_0 = t7;
    l_98.f_0 = 0u;
    l_9c.f_0 = 0u;
    l_a0.f_0 = 2u;
    *out_eax = eax;
    t8 = XI_CALL_AT(-160, (uintptr_t)self->f_114, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return (uint32_t)t8 & 0xffffff00u;
L_101b9c44:;
E_101b9c44:;
    l_94.f_0 = esi;
    *out_eax = eax;
    {
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((struct o_10001520_v178 *)(XI_AT(-152) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = (uint32_t)(*out_edx);
    self->f_108 = (uintptr_t)t9;
    self->f_10c = esi;
    eax = (uintptr_t)t9;
    edx = t10;
    loc_84 = l_84.f_0;
    loc_88 = l_88.f_0;
    loc_8c = l_8c.f_0;
    loc_90 = l_90.f_0;
L_101b9c59:;
E_101b9c59:;
    if (self->f_11c != 0u)
    {
    E_101b9c63:;
        t11 = self->f_10c;
        t12 = self->f_108;
        edi = t12;
        eax = 0u;
        ecx = (uint32_t)t11 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)t11 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = t11;
    }
E_101b9c7f:;
    l_94.f_0 = arg1;
    l_98.f_0 = 0u;
    l_9c.f_0 = 0x18u;
    l_a0.f_0 = (uintptr_t)(&l_80);
    l_a4.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = edx;
    t13 = g_10662dcc;
    {
        *out_ecx = t13;
        t14 = (XI_AT(-168) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&self->p_8), (uintptr_t)(&l_80), 0x18u, out_ecx, out_edx, 0u, arg1));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int32_t)t14) < 0)
    {
        ecx = t15;
        edx = t16;
        goto L_101b9d1b;
    }
    eax = t14;
E_101b9c9c:;
    l_94.f_0 = arg1;
    l_98.f_0 = 0x18u;
    t17 = self->f_10c;
    l_9c.f_0 = t17;
    t18 = self->f_108;
    l_a0.f_0 = t18;
    l_a4.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = eax;
    *out_edx = t18;
    t19 = g_10662dcc;
    {
        *out_ecx = t19;
        t20 = (XI_AT(-168) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&self->p_8), t18, t17, out_ecx, out_edx, 0x18u, arg1));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((int32_t)t20) < 0)
    {
        ecx = t21;
        edx = t22;
        goto L_101b9d1b;
    }
    edx = t22;
E_101b9cbd:;
    if (l_80.f_0 != self->f_4)
    {
        ecx = self->f_4;
        goto L_101b9d1b;
    }
E_101b9cc8:;
    if (self->f_114 != 0)
    {
        goto L_101b9d83;
    }
    eax = self->f_114;
E_101b9cd6:;
    l_94.f_0 = (uintptr_t)(&l_68);
    MD5Init((struct o_10022fd0_0 *)(&l_68));
    t23 = self->f_10c;
    l_98.f_0 = t23;
    t24 = self->f_108;
    l_9c.f_0 = t24;
    l_a0.f_0 = (uintptr_t)(&l_68);
    *out_eax = t24;
    *out_ecx = (uintptr_t)(&l_68);
    {
        l_94.f_0 = (uintptr_t)(&l_68);
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78 = l_78;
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
        l_10 = l_10;
        t25 = (XI_AT(-164) MD5Update((struct o_100ddec0_0 *)(&l_68), t24, t23, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t26 = (*out_ecx);
    l_a4.f_0 = (uintptr_t)(&l_68);
    *out_edx = (uintptr_t)(&l_68);
    {
        l_a0.f_0 = (uintptr_t)(&l_68);
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = (uintptr_t)(&l_68);
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78 = l_78;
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
        (XI_AT(-168) MD5Final((struct o_100ddf60_0 *)(&l_68), (*out_edi), (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    esi = (uintptr_t)(&l_10);
    edi = (uintptr_t)(&l_78);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        edx = t27;
        goto L_101b9d83;
    }
    edx = t27;
L_101b9d1b:;
E_101b9d1b:;
    if (self->f_110 == 0u)
    {
        goto L_101b9d42;
    }
    eax = self->f_110;
E_101b9d25:;
    t37 = self->f_118;
    l_94.f_0 = t37;
    l_98.f_0 = 1u;
    *out_eax = eax;
    t38 = XI_CALL_AT(-152, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 0u);
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return (uint32_t)t38 & 0xffffff00u;
L_101b9d42:;
E_101b9d42:;
    if (self->f_114 == 0)
    {
        eax = self->f_114;
    }
    else
    {
        eax = self->f_114;
    E_101b9d4c:;
        t39 = self->f_118;
        l_94.f_0 = t39;
        l_98.f_0 = 0u;
        l_9c.f_0 = 0u;
        l_a0.f_0 = 1u;
        *out_edx = t39;
        XI_CALL_AT(-160, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        t42 = self->f_108;
        l_a4.f_0 = t42;
        *out_eax = t42;
        t43 = (XI_AT(-168) operator_delete(t42, &pnx_callee_eax, out_ecx));
        self->f_10c = 0u;
        eax = t43;
    }
E_101b9d74:;
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_101b9d83:;
E_101b9d83:;
    if (self->f_110 == 0u)
    {
        goto L_101b9daa;
    }
    eax = self->f_110;
E_101b9d8d:;
    t28 = self->f_118;
    l_94.f_0 = t28;
    l_98.f_0 = 0u;
    *out_eax = eax;
    t29 = XI_CALL_AT(-152, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t28, (uintptr_t)0u, 0u);
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return ((uint32_t)t29 & 0xffffff00u) | 1u;
L_101b9daa:;
E_101b9daa:;
    if (self->f_114 == 0)
    {
        eax = self->f_114;
    }
    else
    {
        eax = self->f_114;
    E_101b9db4:;
        t30 = self->f_118;
        l_94.f_0 = t30;
        t31 = self->f_10c;
        l_98.f_0 = t31;
        t32 = self->f_108;
        l_9c.f_0 = t32;
        l_a0.f_0 = 0u;
        *out_edx = t32;
        XI_CALL_AT(-160, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 0u);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        t35 = self->f_108;
        l_a4.f_0 = t35;
        *out_eax = t35;
        t36 = (XI_AT(-168) operator_delete(t35, &pnx_callee_eax, out_ecx));
        self->f_10c = 0u;
        eax = t36;
    }
E_101b9de6:;
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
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
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserData_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) FsUserData_load(((a0) == 0x101b9bddu ? 1u : (a0) == 0x101b9bf3u ? 2u : (a0) == 0x101b9c18u ? 3u : (a0) == 0x101b9c1fu ? 4u : (a0) == 0x101b9c44u ? 5u : (a0) == 0x101b9c59u ? 6u : (a0) == 0x101b9c63u ? 7u : (a0) == 0x101b9c7fu ? 8u : (a0) == 0x101b9c9cu ? 9u : (a0) == 0x101b9cbdu ? 10u : (a0) == 0x101b9cc8u ? 11u : (a0) == 0x101b9cd6u ? 12u : (a0) == 0x101b9d1bu ? 13u : (a0) == 0x101b9d25u ? 14u : (a0) == 0x101b9d42u ? 15u : (a0) == 0x101b9d4cu ? 16u : (a0) == 0x101b9d74u ? 17u : (a0) == 0x101b9d83u ? 18u : (a0) == 0x101b9d8du ? 19u : (a0) == 0x101b9daau ? 20u : (a0) == 0x101b9db4u ? 21u : (a0) == 0x101b9de6u ? 22u : 0u), (struct o_101b9bc0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_101b9bc0_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
