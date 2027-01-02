/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017e40 */
#define XI_TYPED
#include "XiErrDisposeReboot_10017e40.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "StringPageDestroyAll_10152f20.h"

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
uintptr_t XiErrDisposeReboot(uint32_t pnx_entry, void *arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1036)))
#define l_408 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1032)))
#define l_404 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1028)))
#define l_400 (*(uint32_t *)(uintptr_t)(xi_my + (-1024)))
#define l_3fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1020)))
#else
    struct o_10005a40_v6732 l_40c;
    struct o_10005a40_v6732 l_408;
    struct o_10005a40_v6732 l_404;
    uint32_t l_400;
    struct o_100013c0_t3 l_3fc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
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
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10001520_v178 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e55;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e60;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e69;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e7a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e88;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017e96;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017edc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017ee6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017ef0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017efa;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10017e40_21 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10017f03;
        default:
            break;
    }
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0)
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
        edx = (uint32_t)in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = (uint32_t)in_edi;
    }
    else
    {
        eax = ((struct o_10001240_v326 *)g_10456a28)->f_0;
    E_10017e55:;
        if (eax == 0x90u)
        {
            edx = in_edx;
            ebx = (uint32_t)in_ebx;
            esi = (uint32_t)in_esi;
            edi = (uint32_t)in_edi;
        }
        else
        {
        E_10017e60:;
            if (eax == 0x40u)
            {
                edx = in_edx;
                ebx = (uint32_t)in_ebx;
                esi = (uint32_t)in_esi;
                edi = (uint32_t)in_edi;
            }
            else
            {
            E_10017e69:;
                l_404.f_0 = (uintptr_t)arg1;
                l_408.f_0 = 1u;
                l_40c.f_0 = 7u;
                *out_eax = eax;
                *out_ecx = (uintptr_t)arg1;
                t1 = StringPageDestroyAll(((void *)(*out_ecx)), 1u, (*out_edx), 7u, 1u, &pnx_callee_eax, out_ecx, out_edx);
                t2 = (*out_ecx);
                eax = t1;
                ecx = t2;
            E_10017e7a:;
                l_408.f_0 = eax;
                l_40c.f_0 = (uintptr_t)(&l_400);
                *out_eax = eax;
                *out_ecx = ecx;
                {
                    l_404.f_0 = (uintptr_t)arg1;
                    l_400 = l_400;
                    l_3fc.f_0 = l_3fc.f_0;
                    pnx_callee_eax = (*out_eax);
                    t3 = ((uint32_t)fn_10312031(-1040, 0x0u, (*out_ecx), (uintptr_t)(&l_400), eax, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), eax));
                }
                t4 = (uint32_t)(*out_ecx);
                eax = t3;
                ecx = t4;
            E_10017e88:;
                if (arg2 == 0)
                {
                    edx = arg2;
                    ebx = (uint32_t)in_ebx;
                    esi = (uint32_t)in_esi;
                    edi = (uint32_t)in_edi;
                }
                else
                {
                E_10017e96:;
                    l_404.f_0 = in_ebx;
                    l_408.f_0 = in_esi;
                    l_40c.f_0 = in_edi;
                    edi = (uintptr_t)(&l_400);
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
                    *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)g_10350e4c.f_0_2;
                    edi = arg2;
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
                            uint8_t a = (uint8_t)eax;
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
                    t5 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
                    t6 = (uint32_t)ecx;
                    edi = (uintptr_t)(&l_400);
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
                            uint8_t a = (uint8_t)eax;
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
                    t7 = edi;
                    esi = (uintptr_t)t5;
                    edi = (uint32_t)t7 - 1u;
                    ecx = (~t6) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = (~t6) & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    edx = ~t6;
                    ebx = l_404.f_0;
                    esi = l_408.f_0;
                    edi = l_40c.f_0;
                }
            E_10017edc:;
                if ((*((uintptr_t *)&g_10668c78.a_0[0].p_380)) != 0)
                {
                    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
                E_10017ee6:;
                    l_404.f_0 = (uintptr_t)(&l_400);
                    *out_eax = (uintptr_t)(&l_400);
                    *out_edx = edx;
                    t8 = CIwOkMenu_SetErrorString((struct o_1023c160_0 *)((struct o_10017e40_21 *)ecx), (uintptr_t)(&l_400), (*out_edx), out_ecx, out_edx);
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
            E_10017ef0:;
                if (g_103601bc != 0)
                {
                    ecx = g_103601bc;
                E_10017efa:;
                    l_404.f_0 = 0u;
                    l_408.f_0 = 0x15u;
                    *out_ebx = ebx;
                    *out_eax = eax;
                    t10 = (XI_AT(-1036) NT_NT_SYS_modeSet((struct o_100db170_0 *)((struct x_NT *)ecx), 0x15u, 0u, edx, out_edx));
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
                }
            }
        }
    }
E_10017f03:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_3fc
#undef l_400
#undef l_404
#undef l_408
#undef l_40c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiErrDisposeReboot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) XiErrDisposeReboot(((a0) == 0x10017e55u ? 1u : (a0) == 0x10017e60u ? 2u : (a0) == 0x10017e69u ? 3u : (a0) == 0x10017e7au ? 4u : (a0) == 0x10017e88u ? 5u : (a0) == 0x10017e96u ? 6u : (a0) == 0x10017edcu ? 7u : (a0) == 0x10017ee6u ? 8u : (a0) == 0x10017ef0u ? 9u : (a0) == 0x10017efau ? 10u : (a0) == 0x10017f03u ? 11u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
