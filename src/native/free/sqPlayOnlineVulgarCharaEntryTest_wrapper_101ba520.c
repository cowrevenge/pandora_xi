/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba520 */
#define XI_TYPED
#include "sqPlayOnlineVulgarCharaEntryTest_wrapper_101ba520.h"
#include "sqPlayOnlineVulgarCharaEntryTest_10311337.h"

uint32_t sqPlayOnlineVulgarCharaEntryTest_wrapper(uint32_t pnx_entry, struct o_101ba520_1 *self, struct x_menu_conf1 *arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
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
    uintptr_t t2;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101ba520_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba528;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101ba520_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba530;
        case 3:
            ecx = (uintptr_t)((struct o_101ba520_1 *)(*out_ecx));
            edx = (*out_edx);
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101ba553;
        default:
            break;
    }
    if (self->f_14 == 0)
    {
        goto L_101ba553;
    }
    edx = self->f_14;
E_101ba528:;
    if (arg1 == 0)
    {
        goto L_101ba553;
    }
E_101ba530:;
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
    *out_eax = (uint32_t)eax;
    t2 = sqPlayOnlineVulgarCharaEntryTest((void *)((struct o_101ba520_1 *)(*out_ecx)), (*out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (-(t2 != 1u)) + 1u;
L_101ba553:;
E_101ba553:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqPlayOnlineVulgarCharaEntryTest_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) sqPlayOnlineVulgarCharaEntryTest_wrapper(((a0) == 0x101ba528u ? 1u : (a0) == 0x101ba530u ? 2u : (a0) == 0x101ba553u ? 3u : 0u), (struct o_101ba520_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
