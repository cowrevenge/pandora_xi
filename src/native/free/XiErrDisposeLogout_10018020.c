/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018020 */
#define XI_TYPED
#include "XiErrDisposeLogout_10018020.h"
#include "CIwOkMenu_SetErrorString_1023c160.h"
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
uintptr_t XiErrDisposeLogout(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    struct o_10001520_v178 *t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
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
            goto E_1001802f;
        case 2:
            eax = (uint32_t)(*out_eax);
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
            goto E_1001803a;
        case 3:
            eax = (uint32_t)(*out_eax);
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
            goto E_1001804b;
        case 4:
            eax = (uint32_t)(*out_eax);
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
            goto E_10018059;
        case 5:
            eax = (uint32_t)(*out_eax);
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
            goto E_10018067;
        case 6:
            eax = (uint32_t)(*out_eax);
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
            goto E_100180ad;
        case 7:
            eax = (uint32_t)(*out_eax);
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
            goto E_100180b7;
        case 8:
            eax = (uint32_t)(*out_eax);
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
            goto E_100180c1;
        default:
            break;
    }
    l_404.f_0 = 1u;
    l_408.f_0 = 7u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 1u, (*out_edx), 7u, 1u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001802f:;
    if (eax == 0)
    {
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = (uint32_t)in_edi;
    }
    else
    {
    E_1001803a:;
        l_404.f_0 = arg1;
        l_408.f_0 = 1u;
        l_40c.f_0 = 7u;
        *out_eax = arg1;
        *out_edx = edx;
        t4 = StringPageDestroyAll(((void *)(*out_ecx)), 1u, (*out_edx), 7u, 1u, &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    E_1001804b:;
        l_408.f_0 = eax;
        l_40c.f_0 = (uintptr_t)(&l_400);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_400);
        {
            l_404.f_0 = arg1;
            l_400 = l_400;
            l_3fc.f_0 = l_3fc.f_0;
            pnx_callee_eax = (*out_eax);
            t6 = ((uint32_t)fn_10312031(-1040, 0x0u, (*out_ecx), (uintptr_t)(&l_400), eax, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), eax));
        }
        t7 = (uint32_t)(*out_ecx);
        eax = t6;
        ecx = t7;
    E_10018059:;
        if (arg2 == 0)
        {
            edx = arg2;
            ebx = (uint32_t)in_ebx;
            esi = (uint32_t)in_esi;
            edi = (uint32_t)in_edi;
        }
        else
        {
        E_10018067:;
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
            t8 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~((uint32_t)ecx)));
            t9 = (uint32_t)ecx;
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
            t10 = edi;
            esi = (uintptr_t)t8;
            edi = (uint32_t)t10 - 1u;
            ecx = (~t9) >> 2u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (~t9) & 3u;
            while ((uint32_t)ecx)
            {
                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
            }
            edx = ~t9;
            ebx = l_404.f_0;
            esi = l_408.f_0;
            edi = l_40c.f_0;
        }
    E_100180ad:;
        if ((*((uintptr_t *)&g_10668c78.a_0[0].p_380)) != 0)
        {
            ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_380);
        E_100180b7:;
            l_404.f_0 = (uintptr_t)(&l_400);
            *out_eax = (uintptr_t)(&l_400);
            *out_edx = edx;
            t11 = CIwOkMenu_SetErrorString((struct o_1023c160_0 *)((struct o_10017e40_21 *)ecx), (uintptr_t)(&l_400), (*out_edx), out_ecx, out_edx);
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_100180c1:;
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
#define XiErrDisposeLogout(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a19) XiErrDisposeLogout(((a0) == 0x1001802fu ? 1u : (a0) == 0x1001803au ? 2u : (a0) == 0x1001804bu ? 3u : (a0) == 0x10018059u ? 4u : (a0) == 0x10018067u ? 5u : (a0) == 0x100180adu ? 6u : (a0) == 0x100180b7u ? 7u : (a0) == 0x100180c1u ? 8u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
