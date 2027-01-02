/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225b90 */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_do_chat_parse_command_line_10225b90.h"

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
uintptr_t KaMenuAbilitySelSubA_do_chat_parse_command_line(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n22547 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    uint32_t l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n22547 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10225b9d;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10225bae;
        case 3:
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10225bce;
        case 4:
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10225be4;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10225bf7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            goto E_10225c06;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (arg1 == 0u)
    {
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
    E_10225b9d:;
        edi = arg1 + 8u;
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
        if ((~((uint32_t)ecx)) == 1u)
        {
            loc_44 = in_esi;
            loc_48 = in_edi;
        }
        else
        {
        E_10225bae:;
            l_40.f_0 = (uint8_t)g_103d3c84.f_0_1;
            edi = (uintptr_t)(((struct o_10001520_v178 *)&l_40.p_1));
            eax = 0u;
            ecx = 0xfu;
            while (ecx)
            {
                ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
            ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            if ((arg1 + 0x18u) == 0u)
            {
            E_10225be4:;
                l_4c = (uint32_t)(arg1 + 8u);
                l_50.f_0 = (uintptr_t)(&g_10386248);
                l_54.f_0 = (uintptr_t)(&l_40);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_40);
                {
                    l_4c = (uint32_t)(arg1 + 8u);
                    l_48.f_0 = in_edi;
                    l_44.f_0 = in_esi;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-88, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_10386248), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_10386248)));
                }
                t3 = (uint32_t)(*out_ecx);
                t4 = (uint32_t)(*out_edx);
                ecx = t3;
                edx = t4;
            }
            else
            {
            E_10225bce:;
                l_4c = (uint32_t)(arg1 + 0x18u);
                l_50.f_0 = (uint32_t)(arg1 + 8u);
                l_54.f_0 = (uintptr_t)(&g_1038624c);
                l_58.f_0 = (uintptr_t)(&l_40);
                *out_ecx = (uintptr_t)(&l_40);
                *out_edx = arg1;
                {
                    l_50.f_0 = (uint32_t)(arg1 + 8u);
                    l_4c = (uint32_t)(arg1 + 0x18u);
                    l_48.f_0 = in_edi;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-92, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1038624c), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1038624c)));
                }
                t1 = (uint32_t)(*out_ecx);
                t2 = (uint32_t)(*out_edx);
                ecx = t1;
                edx = t2;
            }
        E_10225bf7:;
            l_4c = 0u;
            l_50.f_0 = (uintptr_t)(&l_40);
            XI_CALL_AT(-72, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)0u);
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
        }
    }
E_10225c06:;
    *out_esi = loc_44;
    *out_edi = loc_48;
    return reg_eax;
}

#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_do_chat_parse_command_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a14) KaMenuAbilitySelSubA_do_chat_parse_command_line(((a0) == 0x10225b9du ? 1u : (a0) == 0x10225baeu ? 2u : (a0) == 0x10225bceu ? 3u : (a0) == 0x10225be4u ? 4u : (a0) == 0x10225bf7u ? 5u : (a0) == 0x10225c06u ? 6u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
