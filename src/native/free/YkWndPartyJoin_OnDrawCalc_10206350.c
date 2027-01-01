/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206350 */
#define XI_TYPED
#include "YkWndPartyJoin_OnDrawCalc_10206350.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t YkWndPartyJoin_OnDrawCalc(uint32_t pnx_entry, struct o_10206350_1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, struct o_10206350_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10010020_4 l_94;
    struct o_10010020_4 l_90;
    struct o_10010020_4 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_84;
    uint32_t loc_88;
    uintptr_t loc_90;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88.f_0;
            in_esi = l_84.f_0;
            *out_edi = l_88.f_0;
            *out_esi = l_84.f_0;
            goto E_1020636b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88.f_0;
            in_esi = l_84.f_0;
            *out_edi = l_88.f_0;
            *out_esi = l_84.f_0;
            goto E_10206372;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88.f_0;
            in_esi = l_84.f_0;
            *out_edi = l_88.f_0;
            *out_esi = l_84.f_0;
            goto E_1020637c;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_88.f_0;
            in_esi = l_84.f_0;
            *out_edi = l_88.f_0;
            *out_esi = l_84.f_0;
            goto E_10206390;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_90 = l_90.f_0;
            goto E_102063a2;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_90 = l_90.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            goto E_102063c0;
        default:
            break;
    }
    l_84.f_0 = in_esi;
    l_88.f_0 = in_edi;
    edi = (uintptr_t)(&self->p_14);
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        edx = (uintptr_t)(&self->p_14);
        loc_84 = in_esi;
        loc_88 = in_edi;
    }
    else
    {
        ecx = (~((uint32_t)ecx)) - 1u;
    E_1020636b:;
        if (self->f_24 != 0u)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | self->f_24;
            edx = (uintptr_t)(&self->p_14);
            loc_84 = in_esi;
            loc_88 = in_edi;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | self->f_24;
        E_10206372:;
            l_8c.f_0 = (uintptr_t)(&self->p_14);
            if (g_106643a7 == 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | g_106643a7;
            E_10206390:;
                l_90.f_0 = 1u;
                l_94.f_0 = 0xau;
                *out_eax = (uint32_t)eax;
                *out_edx = (uintptr_t)(&self->p_14);
                t4 = StringPageDestroyAll(-152, (uintptr_t)((void *)(*out_ecx)), 1u, (*out_edx), 0xau, 1u, &pnx_callee_eax, out_ecx, out_edx);
                t5 = (*out_edx);
                l_90.f_0 = t4;
                l_94.f_0 = (uintptr_t)(&l_80);
                eax = t4;
                ecx = (uintptr_t)(&l_80);
                edx = t5;
                loc_90 = t4;
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | g_106643a7;
            E_1020637c:;
                l_90.f_0 = 0u;
                l_94.f_0 = 0xau;
                *out_eax = (uint32_t)eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = (uintptr_t)(&self->p_14);
                t1 = StringPageDestroyAll(-152, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), 0xau, 0u, &pnx_callee_eax, out_ecx, out_edx);
                t2 = (*out_ecx);
                t3 = (*out_edx);
                l_90.f_0 = t1;
                l_94.f_0 = (uintptr_t)(&l_80);
                eax = (uintptr_t)(&l_80);
                ecx = t2;
                edx = t3;
                loc_90 = t1;
            }
        E_102063a2:;
            *out_eax = eax;
            {
                l_8c.f_0 = l_8c.f_0;
                l_88.f_0 = l_88.f_0;
                l_84.f_0 = l_84.f_0;
                pnx_callee_eax = (*out_eax);
                t6 = ((uint32_t)fn_10312031(-152, 0x0u, (*out_ecx), (uintptr_t)(&l_80), loc_90, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), loc_90));
            }
            l_8c.f_0 = 1u;
            l_90.f_0 = (uintptr_t)(&l_80);
            *out_edx = (uintptr_t)(&l_80);
            {
                *out_ecx = g_105781f8;
                t7 = ((uint32_t)CTkHelp_SetHelpString(-148, (*out_eax), (uintptr_t)(&l_80), 1u, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            self->f_24 = (uint8_t)1u;
            eax = t7;
            edx = t8;
            loc_84 = l_84.f_0;
            loc_88 = l_88.f_0;
        }
    }
E_102063c0:;
    *out_esi = loc_84;
    *out_edi = loc_88;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkHelp_SetHelpString
#undef StringPageDestroyAll
#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyJoin_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a14) YkWndPartyJoin_OnDrawCalc(((a0) == 0x1020636bu ? 1u : (a0) == 0x10206372u ? 2u : (a0) == 0x1020637cu ? 3u : (a0) == 0x10206390u ? 4u : (a0) == 0x102063a2u ? 5u : (a0) == 0x102063c0u ? 6u : 0u), (struct o_10206350_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (struct o_10206350_1 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
