/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3570 */
#define XI_TYPED
#include "send_0x0B6_chat_name_100e3570.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0B6_chat_name(uint32_t pnx_entry, struct o_10067bf0_v13 *arg4, struct o_10067bf0_v13 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e357b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e3581;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e3589;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e358f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e359b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e359f;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e35a3;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e35a7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct x_KmItemBase *)(*out_edx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e35be;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct x_KmItemBase *)(*out_edx));
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e35df;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct x_KmItemBase *)(*out_edx));
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e35e5;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct x_KmItemBase *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e3614;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct x_KmItemBase *)(*out_edx));
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4;
            *out_ebp = l_4;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e3619;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100e35df;
    }
E_100e357b:;
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
        goto L_100e35df;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
E_100e3581:;
    if (arg4 == 0)
    {
        goto L_100e35df;
    }
E_100e3589:;
    if (arg4->f_0 == 0u)
    {
        goto L_100e35df;
    }
E_100e358f:;
    if (((int32_t)((struct o_10103440_v5 *)g_104e0af4)->f_4) <= 1)
    {
        ecx = g_104e0af4;
    }
    else
    {
        ecx = g_104e0af4;
    E_100e359b:;
        if (((uint8_t)eax) >= 0x61u)
        {
        E_100e359f:;
            if (((uint8_t)eax) <= 0x7au)
            {
            E_100e35a3:;
                arg1->f_0 = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x20u));
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
            }
        }
    }
E_100e35a7:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, (*out_ebp), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (uintptr_t)((struct x_KmItemBase *)(*out_edx)), (uintptr_t)((struct x_KmItemBase *)(*out_edx)), 0xb6u, &pnx_callee_eax, out_ecx, out_edx, 0xb6u, 0u, 0u);
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e35df;
    }
    eax = t1;
    ecx = t2;
    edx = t1;
E_100e35be:;
    ((struct o_100e3570_v170 *)edx)->f_4 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e3570_v170 *)edx)->f_5 = (uint8_t)((uint8_t)arg3);
    edi = (uintptr_t)arg1;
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
            uint8_t b = *((uint8_t *)edi);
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
    t3 = (~((uint32_t)ecx)) - 1u;
    if ((uint32_t)t3 <= 0xfu)
    {
        eax = t3;
        goto L_100e35e5;
    }
    eax = t3;
L_100e35df:;
E_100e35df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100e35e5:;
E_100e35e5:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&((struct o_100e3570_v189 *)edx)->a_6[0]);
    ecx = (uint32_t)eax >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100e3570_v189 *)edx)->a_6[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    edi = (uintptr_t)arg4;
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
            uint8_t b = *((uint8_t *)edi);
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
    t4 = (~((uint32_t)ecx)) - 1u;
    if ((uint32_t)t4 <= 0x96u)
    {
        ebx = ((uint32_t)eax) & 0xffffff00u;
        eax = t4;
    }
    else
    {
        ebx = ((uint32_t)eax) & 0xffffff00u;
    E_100e3614:;
        eax = 0x96u;
    }
E_100e3619:;
    esi = (uintptr_t)arg4;
    edi = (uintptr_t)(&((struct o_100e3570_v224 *)edx)->a_15[0]);
    ecx = (uint32_t)eax >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100e3570_v224 *)edx)->a_15[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)ebx);
    *out_eax = (uint32_t)eax - 1u;
    t5 = enQueSet((struct o_100ddd20_0 *)((struct o_100e3570_v224 *)edx), 0x16u, (uint32_t)eax - 1u, out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0B6_chat_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) send_0x0B6_chat_name(((a0) == 0x100e357bu ? 1u : (a0) == 0x100e3581u ? 2u : (a0) == 0x100e3589u ? 3u : (a0) == 0x100e358fu ? 4u : (a0) == 0x100e359bu ? 5u : (a0) == 0x100e359fu ? 6u : (a0) == 0x100e35a3u ? 7u : (a0) == 0x100e35a7u ? 8u : (a0) == 0x100e35beu ? 9u : (a0) == 0x100e35dfu ? 10u : (a0) == 0x100e35e5u ? 11u : (a0) == 0x100e3614u ? 12u : (a0) == 0x100e3619u ? 13u : 0u), (struct o_10067bf0_v13 *)(uintptr_t)(a1), (struct o_10067bf0_v13 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
