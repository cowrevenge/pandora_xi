/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101954f0 */
#define XI_TYPED
#include "FsConfig_write_tig_dat_101954f0.h"

/* not converted yet: TextInputFiles_FileMngSubmitPathKind3 */
#ifdef XI_JUDGE32
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"
#ifdef XI_STACK
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define TextInputFiles_FileMngSubmitPathKind3(sp, a0, a2, a3, a4, a5, a6) (TextInputFiles_FileMngSubmitPathKind3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void TextInputFiles_FileMngSubmitPathKind3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFiles_FileMngSubmitPathKind3(sp, ...) (TextInputFiles_FileMngSubmitPathKind3)(__VA_ARGS__)
#endif
uint32_t FsConfig_write_tig_dat(uint32_t pnx_entry, struct o_1000f790_v127 *self, uintptr_t in_edi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d04 (*(uintptr_t *)(uintptr_t)(xi_my + (-3332)))
#define l_d00 (*(uintptr_t *)(uintptr_t)(xi_my + (-3328)))
#define l_cfc (*(uint32_t *)(uintptr_t)(xi_my + (-3324)))
#define l_cf8 (*(uint32_t *)(uintptr_t)(xi_my + (-3320)))
#define l_cf4 (*(uintptr_t *)(uintptr_t)(xi_my + (-3316)))
#define l_cf0 ((uint32_t *)(uintptr_t)(xi_my + (-3312)))
#else
    uintptr_t l_d04;
    uintptr_t l_d00;
    uint32_t l_cfc;
    uint32_t l_cf8;
    uintptr_t l_cf4;
    uint32_t l_cf0[828];
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_cf4;
            *out_edi = l_cf4;
            goto E_1019550f;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_cf4;
            *out_edi = l_cf4;
            goto E_10195515;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_cf4;
            *out_edi = l_cf4;
            goto E_1019551c;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_cf4;
            *out_edi = l_cf4;
            goto E_10195522;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_10195527;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_1019554c;
        case 7:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            goto E_10195556;
        default:
            break;
    }
E_101954f0:;
    l_cf0[0] = 1u;
    l_cf4 = in_edi;
    eax = self->f_4 + 8u;
    ecx = 0xcfu;
    edx = 1u;
L_1019550f:;
E_1019550f:;
    if (((struct o_100493f0_v7 *)eax)->f_4 == 6u)
    {
    E_10195515:;
        l_cf0[(int32_t)edx] = *((uint32_t *)eax);
        edx = edx + 1u;
    }
E_1019551c:;
    if (ecx != 1u)
    {
        eax = (uint32_t)eax + 0x2cu;
        ecx = (uint32_t)ecx - 1u;
        goto L_1019550f;
    }
E_10195522:;
    if (((int32_t)edx) <= 0)
    {
        goto L_10195556;
    }
E_10195527:;
    l_cf4 = 0u;
    l_cf8 = 0u;
    l_cfc = (uint32_t)(edx * 4u);
    l_d00 = (uintptr_t)(l_cf0);
    l_d04 = (uintptr_t)(&g_10379a00);
    *out_eax = edx * 4u;
    t1 = (TextInputFiles_FileMngSubmitPathKind3(-3396, g_10662dcc, (uintptr_t)(l_cf0), (uintptr_t)(l_cf0), edx * 4u, out_ecx, out_edx), 0u);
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
    return (uint32_t)eax;
}

#undef TextInputFiles_FileMngSubmitPathKind3
#undef l_cf0
#undef l_cf4
#undef l_cf8
#undef l_cfc
#undef l_d00
#undef l_d04

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_write_tig_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsConfig_write_tig_dat(((a0) == 0x1019550fu ? 1u : (a0) == 0x10195515u ? 2u : (a0) == 0x1019551cu ? 3u : (a0) == 0x10195522u ? 4u : (a0) == 0x10195527u ? 5u : (a0) == 0x1019554cu ? 6u : (a0) == 0x10195556u ? 7u : 0u), (struct o_1000f790_v127 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
