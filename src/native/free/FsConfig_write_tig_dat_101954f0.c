/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101954f0 */
#define XI_TYPED
#include "FsConfig_write_tig_dat_101954f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t FsConfig_write_tig_dat(uint32_t pnx_entry, struct o_101954d0_0 *self, uint32_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d04 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3332)))
#define l_d00 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3328)))
#define l_cfc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3324)))
#define l_cf8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3320)))
#define l_cf4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3316)))
#define l_cf0 ((uint32_t *)(uintptr_t)(xi_my + (-3312)))
#else
    struct o_10005a40_v6732 l_d04;
    struct o_10005a40_v6732 l_d00;
    struct o_100013c0_t3 l_cfc;
    struct o_100013c0_t3 l_cf8;
    struct o_100013c0_t3 l_cf4;
    uint32_t l_cf0[828];
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_cf4.f_0;
            *out_edi = l_cf4.f_0;
            goto E_1019550f;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_cf4.f_0;
            *out_edi = l_cf4.f_0;
            goto E_10195515;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_cf4.f_0;
            *out_edi = l_cf4.f_0;
            goto E_1019551c;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = l_cf4.f_0;
            *out_edi = l_cf4.f_0;
            goto E_10195522;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10195527;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1019554c;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_10195556;
        default:
            break;
    }
    l_cf0[0] = 1u;
    l_cf4.f_0 = in_edi;
    eax = self->a_0[1].f_0 + 8u;
    ecx = 0xcfu;
    edx = 1u;
L_1019550f:;
E_1019550f:;
    if (((struct o_10005a40_v6916 *)eax)->f_4 == 6u)
    {
    E_10195515:;
        l_cf0[(int32_t)((uint32_t)edx)] = ((struct o_100013c0_t3 *)eax)->f_0;
        edx = (uint32_t)edx + 1u;
    }
E_1019551c:;
    if (ecx != 1u)
    {
        eax = (uint32_t)eax + 0x2cu;
        ecx = ecx - 1u;
        goto L_1019550f;
    }
E_10195522:;
    if (((int32_t)edx) <= 0)
    {
        goto L_10195556;
    }
E_10195527:;
    l_cf4.f_0 = 0u;
    l_cf8.f_0 = 0u;
    l_cfc.f_0 = (uint32_t)((uint32_t)edx * 4u);
    l_d00.f_0 = (uintptr_t)(l_cf0);
    l_d04.f_0 = (uintptr_t)(&g_10379a00);
    *out_eax = (uint32_t)edx * 4u;
    {
        l_cf8.f_0 = 0u;
        l_cf4.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-3336) TextInputFiles_FileMngSubmitPathKind3((*out_eax), (uintptr_t)(&g_10379a00), (uintptr_t)(l_cf0), (uint32_t)edx * 4u, out_ecx, out_edx));
        t1 = 0u;
    }
    if (((int32_t)t1) >= 0)
    {
        goto L_10195556;
    }
    eax = t1;
E_1019554c:;
    *out_edi = in_edi;
    return 0xffffffffu;
L_10195556:;
E_10195556:;
    *out_edi = in_edi;
    return 1u;
}

#undef l_cf0
#undef l_cf4
#undef l_cf8
#undef l_cfc
#undef l_d00
#undef l_d04

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_write_tig_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsConfig_write_tig_dat(((a0) == 0x1019550fu ? 1u : (a0) == 0x10195515u ? 2u : (a0) == 0x1019551cu ? 3u : (a0) == 0x10195522u ? 4u : (a0) == 0x10195527u ? 5u : (a0) == 0x1019554cu ? 6u : (a0) == 0x10195556u ? 7u : 0u), (struct o_101954d0_0 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
