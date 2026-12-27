/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba350 */
#define XI_TYPED
#include "sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba350.h"
#include "sqPlayOnlineVulgarReplaceOffensiveWord_10310577.h"

uintptr_t sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uint32_t pnx_entry, struct o_10025260_v32 *self, struct x_menu_conf1 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = ((struct o_10025260_v32 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba357;
        case 2:
            eax = in_eax;
            self = ((struct o_10025260_v32 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba35e;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10025260_v32 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101ba378;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_10025260_v32 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101ba37d;
        default:
            break;
    }
E_101ba350:;
    if (self->f_4 == 0u)
    {
    E_101ba357:;
        if (self->f_8 != 0u)
        {
            edx = self->f_8;
        E_101ba35e:;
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
            t1 = (~((uint32_t)ecx)) - 1u;
            (sqPlayOnlineVulgarReplaceOffensiveWord((void *)((struct o_10025260_v32 *)(*out_ecx)), edx), 0u);
        E_101ba378:;
        }
    }
E_101ba37d:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a15) sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(((a0) == 0x101ba357u ? 1u : (a0) == 0x101ba35eu ? 2u : (a0) == 0x101ba378u ? 3u : (a0) == 0x101ba37du ? 4u : 0u), (struct o_10025260_v32 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
