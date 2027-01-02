/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026cc50 */
#define XI_TYPED
#include "tcpCloseList_1026cc50.h"
#include "perror_fragment_10316dab.h"

void tcpCloseList(uint32_t pnx_entry, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_101fa550_8 *)(uintptr_t)(xi_my + (-404)))
#else
    struct o_100013c0_t3 l_1a4;
    struct o_10005a40_v6732 l_1a0;
    struct o_10005a40_v6732 l_19c;
    struct o_10005a40_v6732 l_198;
    struct o_101fa550_8 l_194;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_19c.f_0;
            in_esi = l_198.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_194.p_190)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_194.p_190)->f_0;
            *out_edi = l_19c.f_0;
            *out_esi = l_198.f_0;
            goto E_1026cc81;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc88;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc8c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc90;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1026cc95;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1026cca4;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_194.p_190)->f_0 = in_ebp;
    l_198.f_0 = in_esi;
    l_19c.f_0 = in_edi;
    edi = (uintptr_t)(&l_194);
    eax = 0xccccccccu;
    ecx = 0x64u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_1a0.f_0 = (uintptr_t)(&l_194);
    l_1a4.f_0 = 0x202u;
    *out_eax = (uintptr_t)(&l_194);
    *out_ecx = (uint32_t)ecx;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-412, (uintptr_t)g_10329478, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x202u, (uintptr_t)(&l_194));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1026cc81:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)perror_fragment(0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026cc88:;
    if (eax == 0)
    {
    E_1026cc90:;
        eax = 1u;
    }
    else
    {
    E_1026cc8c:;
        eax = 0u;
    }
E_1026cc95:;
    *out_cf = 0u;
    *out_pf = PARITY(0u);
    *out_af = 0u;
    *out_zf = 1u;
    *out_sf = 0u;
    *out_of = 0u;
    t7 = l_198.f_0;
    t8 = l_19c.f_0;
    perror_fragment(0u);
    esi = t7;
    edi = t8;
E_1026cca4:;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ((struct o_100013c0_t3 *)&l_194.p_190)->f_0;
    return;
}

#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define tcpCloseList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a8) tcpCloseList(((a0) == 0x1026cc81u ? 1u : (a0) == 0x1026cc88u ? 2u : (a0) == 0x1026cc8cu ? 3u : (a0) == 0x1026cc90u ? 4u : (a0) == 0x1026cc95u ? 5u : (a0) == 0x1026cca4u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
