/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acba0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_SetDoor_100acba0.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id_1017ad70.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "VCalibrate2_fn_1017ad90_1017ad90.h"
#include "XiDoorActor_GetDoorMatrix_100ad300.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uintptr_t XiDoorActor_SetDoor(uint32_t pnx_entry, struct o_100acba0_1 *self, struct o_10004ed0_0 *arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100acba0_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100aca30_v26 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100acbf1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acc0a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acc0c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acc2c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acc3f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acc58;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100acc88;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100acc97;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100accb2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100acce0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100acce8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100accf2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100accf9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100acd09;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100acd0c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100acd1c;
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
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100acd26;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc)) = (uintptr_t)arg1;
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = in_edx;
    {
        *out_ecx = g_10631f24;
        t1 = (uintptr_t)VCalibrate2_VCalibrate2_forward_to_zone_map_find_object_by_id((*out_eax), out_ecx, out_edx, (uintptr_t)arg1);
    }
    t2 = (*out_edx);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10d4)) = t1;
    l_18.f_0 = 1u;
    t3 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x86c, 0x10cc));
    l_1c.f_0 = t3;
    *out_eax = t3;
    *out_edx = t2;
    t4 = (uint32_t)VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)g_10631f24, t3, 1u, out_edx);
    t5 = (*out_edx);
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = t5;
    t6 = VCalibrate2_fn_1017ad90((struct o_100426f0_1 *)g_10631f24, (uintptr_t)arg1);
    t7 = (*out_edx);
    self->a_13c[82].f_8_4 = t6;
    if (t6 == 0)
    {
        edx = t7;
        goto L_100acc88;
    }
    eax = t6;
    edx = t7;
E_100acbf1:;
    self->a_13c[82].f_c_4 = (uintptr_t)(&self->a_13c[83]);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((int32_t)t8) > 0)
    {
        eax = t8;
    E_100acc0a:;
        esi = 0u;
        edi = 0u;
    L_100acc0c:;
    E_100acc0c:;
        t9 = (struct o_100aca30_v26 *)XI_NARROW((uint32_t)edi + (uint32_t)self->a_13c[82].f_c_4);
        l_18.f_0 = (uintptr_t)t9;
        l_1c.f_0 = esi;
        *out_ebx = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = (uintptr_t)t9;
        t10 = XiDoorActor_GetDoorMatrix((struct o_100ad300_0 *)self, (*out_eax), out_ecx, out_edx, esi, t9);
        t11 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t12))
        {
            eax = t12;
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 0x40u;
            goto L_100acc0c;
        }
    }
E_100acc2c:;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac == 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_100acce8;
    }
    eax = g_1065cb04;
    ecx = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac;
E_100acc3f:;
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)(&arg_at_4);
    (XI_AT(-36) SqsSePlay((void *)ecx, (struct x_XiDateTime *)(&arg_at_4), 1u, (uintptr_t)arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t13 = (*out_edx);
    if (arg1 == 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_100acce8;
    }
    edx = t13;
E_100acc58:;
    l_18.f_0 = 0x6e65706fu;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (uintptr_t)(&l_4);
        t14 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)arg1->f_0, &l_4, 7u, 0x6e65706fu, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    l_18.f_0 = 0x736f6c63u;
    t15 = *t14;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x884, 0x10fc)) = t15;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = t15;
        t16 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)arg1->f_0, (uintptr_t *)(&arg_at_4), 7u, 0x736f6c63u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    eax = t16;
L_100acce0:;
E_100acce0:;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0x1104)) = ((struct o_10005a40_v6732 *)eax)->f_0;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_100acce8:;
E_100acce8:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10d4))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10d4));
    }
    else
    {
    E_100accf2:;
        if (self->f_70 == 0)
        {
            eax = self->f_70;
        }
        else
        {
            eax = self->f_70;
        E_100accf9:;
            if (((struct o_10076ff0_v1684 *)eax)->f_210 != 0u)
            {
                esi = (uintptr_t)(&((struct o_10076ff0_v1684 *)eax)->p_214);
            }
            else
            {
            E_100acd09:;
                esi = (uint32_t)eax + 0x7cu;
            }
        E_100acd0c:;
            edi = (uintptr_t)(&g_1035be34);
            ecx = 0xbu;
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
            E_100acd1c:;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x874, 0x10dc)) = 1u;
            }
        }
    }
E_100acd26:;
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return eax;
L_100acc88:;
E_100acc88:;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1ac == 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_100acce8;
    }
    eax = g_1065cb04;
E_100acc97:;
    l_18.f_0 = (uintptr_t)arg1;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    t17 = (XI_AT(-36) SqsSePlay((void *)((struct o_100acba0_v297 *)eax)->f_1ac, (struct x_XiDateTime *)(&arg_at_4), 1u, (uintptr_t)arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    if (arg1 == 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_100acce8;
    }
    eax = t17;
E_100accb2:;
    l_18.f_0 = 0x74737665u;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_4);
    t18 = ((uintptr_t *)(XI_AT(-36) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&l_4), 7u, 0x74737665u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx)));
    t19 = (*out_edx);
    l_18.f_0 = 0x64657665u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x884, 0x10fc)) = *t18;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    t20 = (XI_AT(-36) SqsSePlay((void *)arg1->f_0, (struct x_XiDateTime *)(&arg_at_4), 7u, 0x64657665u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    eax = t20;
    goto L_100acce0;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) XiDoorActor_SetDoor(((a0) == 0x100acbf1u ? 1u : (a0) == 0x100acc0au ? 2u : (a0) == 0x100acc0cu ? 3u : (a0) == 0x100acc2cu ? 4u : (a0) == 0x100acc3fu ? 5u : (a0) == 0x100acc58u ? 6u : (a0) == 0x100acc88u ? 7u : (a0) == 0x100acc97u ? 8u : (a0) == 0x100accb2u ? 9u : (a0) == 0x100acce0u ? 10u : (a0) == 0x100acce8u ? 11u : (a0) == 0x100accf2u ? 12u : (a0) == 0x100accf9u ? 13u : (a0) == 0x100acd09u ? 14u : (a0) == 0x100acd0cu ? 15u : (a0) == 0x100acd1cu ? 16u : (a0) == 0x100acd26u ? 17u : 0u), (struct o_100acba0_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_100acba0_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
