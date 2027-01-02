/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257690 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_Clone_10257690.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Align4_102575b0.h"
#include "DmsgText_ComputeTotalSize_10257600.h"
#include "DmsgText_GetCellData_10257570.h"
#include "DmsgText_GetWord40_102575f0.h"
#include "DmsgText_IsNotHashOrDot_102575d0.h"

uintptr_t DmsgText_Clone(uint32_t pnx_entry, struct o_102239c0_v38 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10003710_t3 *machine_ebp, struct o_10001520_v178 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101d4d90_v623 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_101d4d90_v623 *l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct x_XiDateTime *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t2;
    uintptr_t *t3;
    struct o_10257690_v154 *t4;
    uint32_t t5;
    struct o_10257690_v154 *t6;
    uint32_t t7;
    uint32_t t8;
    struct x_XiDateTime *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uint32_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            goto E_102576ab;
        case 2:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = (uint32_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            *out_ebx = l_10.f_0;
            goto E_102576b8;
        case 3:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10257709;
        case 4:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10257719;
        case 5:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10257734;
        case 6:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10257799;
        case 7:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102577a7;
        case 8:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102577c1;
        case 9:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102577c3;
        case 10:
            eax = (uintptr_t)((struct o_101d4d90_v623 *)(*out_eax));
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edx = (uintptr_t)((struct o_101d4d90_v623 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102577d3;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        l_10.f_0 = in_ebx;
        l_c = l_c;
        l_8.f_0 = l_8.f_0;
        l_4.f_0 = l_4.f_0;
        t1 = DmsgText_ComputeTotalSize((uintptr_t)arg1, in_df, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_edx);
    t3 = ((uintptr_t *)arg_0x8);
    *t3 = t1;
    if (((int32_t)t1) > 0)
    {
        eax = t1;
        ecx = (uintptr_t)t3;
        edx = t2;
        goto L_102576b8;
    }
    ecx = (uintptr_t)t3;
E_102576ab:;
    ((struct o_10004ed0_0 *)ecx)->f_0 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102576b8:;
E_102576b8:;
    *out_eax = eax;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = ((struct o_10257690_v154 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx)));
    }
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)t4;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t4->f_8 = (uint16_t)0x10u;
    *out_edx = (uintptr_t)t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (DmsgText_GetWord40((struct o_102575f0_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = ((struct o_10257690_v154 *)(*out_edx));
    t7 = t6->f_28;
    t6->f_3e = (uint16_t)((uint16_t)t5);
    if (t7 == 0u)
    {
        edx = (uintptr_t)t6;
        goto L_102577d3;
    }
    ecx = t7;
    edx = (uintptr_t)t6;
    ebx = (uintptr_t)(&t6->a_40[(int32_t)(((uint16_t)t5) * t7)]);
    ebp = (uintptr_t)(&t6->a_40[0]);
    edi = 0u;
    loc_c = (uintptr_t)t4;
    loc_4 = (uintptr_t)(&t6->a_40[0]);
    loc_8 = 0u;
L_10257709:;
E_10257709:;
    t8 = ((struct o_10257690_v183 *)edx)->f_3e;
    arg_0x8 = 0u;
    if (((uint16_t)t8) == 0u)
    {
        goto L_102577c3;
    }
    esi = 0u;
L_10257719:;
E_10257719:;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = ecx;
    t9 = ((struct x_XiDateTime *)DmsgText_GetCellData((struct o_10257570_0 *)arg1, edi, esi, out_edx));
    t10 = (*out_ecx);
    *out_ecx = t10;
    *out_edx = (uintptr_t)t9;
    t11 = DmsgText_IsNotHashOrDot((uintptr_t)t9, out_edx);
    t12 = (*out_ecx);
    t13 = ((struct x_XiDateTime *)(*out_edx));
    if (((uint8_t)t11) == 0u)
    {
        ecx = t12;
    E_10257799:;
        ((struct o_100033c0_v18 *)ebp)->f_0 = 0u;
        ((struct o_100033c0_v18 *)ebp)->f_4 = 0u;
    }
    else
    {
        ecx = t12;
        edx = (uintptr_t)t13;
    E_10257734:;
        edi = (uintptr_t)((struct x_XiDateTime *)edx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t14 = (~((uint32_t)ecx)) - 1u;
        esi = (uintptr_t)((struct x_XiDateTime *)edx);
        edi = (uintptr_t)((struct o_10257690_v214 *)ebx);
        ecx = t14 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t14 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edi = (uintptr_t)((struct x_XiDateTime *)edx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        *(uint8_t *)((unsigned char *)((struct o_10257690_v214 *)ebx) - 1 + ((int32_t)(~((uint32_t)ecx)))) = (uint8_t)((uint8_t)((uint32_t)eax));
        ((struct o_100033c0_v18 *)ebp)->f_0 = (uint32_t)((uint32_t)(((uintptr_t)((struct o_10257690_v214 *)ebx) - loc_4) / XI_BY(1, 1) * XI_BY(1, 1)));
        edi = (uintptr_t)((struct x_XiDateTime *)edx);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        t15 = (~((uint32_t)ecx)) - 1u;
        ((struct o_100033c0_v18 *)ebp)->f_4 = t15;
        edi = (uintptr_t)((struct x_XiDateTime *)edx);
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)((uint32_t)eax);
                uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        *out_eax = (uint32_t)eax;
        *out_ecx = ~((uint32_t)ecx);
        t16 = DmsgText_Align4(~((uint32_t)ecx), out_edx);
        t17 = (uint32_t)(*out_ecx);
        ecx = t17;
        ebx = (uintptr_t)(((unsigned char *)((struct o_10257690_v214 *)ebx) + ((int32_t)t16)));
        esi = arg_0x8;
        edi = loc_8;
    }
E_102577a7:;
    t18 = ((struct o_10257690_v276 *)loc_c)->f_3e;
    arg_0x8 = (uint32_t)esi + 1u;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)t18))
    {
        edx = t18;
        ebp = (uint32_t)ebp + 8u;
        esi = (uint32_t)esi + 1u;
        goto L_10257719;
    }
    eax = (uintptr_t)((struct o_10257690_v276 *)loc_c);
    ebp = (uint32_t)ebp + 8u;
E_102577c1:;
    edx = (uintptr_t)((struct o_101d4d90_v623 *)eax);
L_102577c3:;
E_102577c3:;
    if ((((uint32_t)edi) + 1u) < ((struct o_10257690_v183 *)edx)->f_28)
    {
        loc_8 = ((uint32_t)edi) + 1u;
        edi = ((uint32_t)edi) + 1u;
        goto L_10257709;
    }
L_102577d3:;
E_102577d3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Clone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a18) DmsgText_Clone(((a0) == 0x102576abu ? 1u : (a0) == 0x102576b8u ? 2u : (a0) == 0x10257709u ? 3u : (a0) == 0x10257719u ? 4u : (a0) == 0x10257734u ? 5u : (a0) == 0x10257799u ? 6u : (a0) == 0x102577a7u ? 7u : (a0) == 0x102577c1u ? 8u : (a0) == 0x102577c3u ? 9u : (a0) == 0x102577d3u ? 10u : 0u), (struct o_102239c0_v38 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (struct o_10003710_t3 *)(uintptr_t)(a14), (struct o_10001520_v178 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
