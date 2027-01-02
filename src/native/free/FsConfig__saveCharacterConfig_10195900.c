/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig__saveCharacterConfig_10195900.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t FsConfig__saveCharacterConfig(uint32_t pnx_entry, struct o_101954d0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101954d0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d04 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3332)))
#define l_d00 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3328)))
#define l_cfc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3324)))
#define l_cf8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3320)))
#define l_cf4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3316)))
#define l_cf0 ((uint32_t *)(uintptr_t)(xi_my + (-3312)))
#else
    struct o_10005a40_v6732 l_d04;
    struct o_10005a40_v6732 l_d00;
    struct o_100013c0_t3 l_cfc;
    struct o_100013c0_t3 l_cf8;
    struct o_10005a40_v6732 l_cf4;
    uint32_t l_cf0[828];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_cf4.f_0;
            *out_esi = l_cf4.f_0;
            goto E_10195933;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_cf4.f_0;
            *out_esi = l_cf4.f_0;
            goto E_1019593b;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_cf4.f_0;
            *out_esi = l_cf4.f_0;
            goto E_10195946;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_cf4.f_0;
            *out_esi = l_cf4.f_0;
            goto E_1019594e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_cf4.f_0;
            *out_esi = l_cf4.f_0;
            goto E_10195958;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1019595d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1019597e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10003640_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10195988;
        default:
            break;
    }
    l_cf4.f_0 = in_esi;
    l_cf8.f_0 = 0u;
    l_cfc.f_0 = 0xa2u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = ((XI_AT(-3328) FsConfig_setConfigValue(0xa2u, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    l_d00.f_0 = 2u;
    l_d04.f_0 = 0xa2u;
    {
        pnx_callee_eax = t1;
        ((XI_AT(-3336) FsConfig_setConfigValue(0xa2u, 2u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_cf0[0] = 5u;
    eax = 0u;
    edx = 1u;
L_10195933:;
E_10195933:;
    if (((int32_t)edx) >= 828)
    {
        goto L_10195958;
    }
E_1019593b:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->a_0[1].f_0) + XI_BY(0xc, 0x10) + ((int32_t)((uint32_t)eax))))) == 4u)
    {
        ecx = (uintptr_t)(((unsigned char *)(self->a_0[1].f_0) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    E_10195946:;
        t4 = ((struct o_100030c0_v5 *)ecx)->f_8;
        l_cf0[(int32_t)((uint32_t)edx)] = t4;
        edx = (uint32_t)edx + 1u;
    }
E_1019594e:;
    if (((int32_t)((uint32_t)eax + 0x2cu)) < 9108)
    {
        eax = (uint32_t)eax + 0x2cu;
        goto L_10195933;
    }
L_10195958:;
E_10195958:;
    if (((int32_t)edx) <= 0)
    {
        goto L_10195988;
    }
E_1019595d:;
    l_cf4.f_0 = 0u;
    l_cf8.f_0 = 0u;
    l_cfc.f_0 = (uint32_t)((uint32_t)edx << 2u);
    l_d00.f_0 = (uintptr_t)(l_cf0);
    l_d04.f_0 = (uintptr_t)(&g_10379a08);
    *out_eax = (uintptr_t)(l_cf0);
    {
        l_cf8.f_0 = 0u;
        l_cf4.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-3336) TextInputFiles_FileMngSubmitPathKind3((*out_eax), (uintptr_t)(&g_10379a08), (uintptr_t)(l_cf0), (uint32_t)edx << 2u, out_ecx, out_edx));
        t5 = 0u;
    }
    if (((int32_t)t5) >= 0)
    {
        goto L_10195988;
    }
    eax = t5;
E_1019597e:;
    *out_esi = in_esi;
    return 0xffffffffu;
L_10195988:;
E_10195988:;
    *out_esi = in_esi;
    return 1u;
}

#undef l_cf0
#undef l_cf4
#undef l_cf8
#undef l_cfc
#undef l_d00
#undef l_d04

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig__saveCharacterConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsConfig__saveCharacterConfig(((a0) == 0x10195933u ? 1u : (a0) == 0x1019593bu ? 2u : (a0) == 0x10195946u ? 3u : (a0) == 0x1019594eu ? 4u : (a0) == 0x10195958u ? 5u : (a0) == 0x1019595du ? 6u : (a0) == 0x1019597eu ? 7u : (a0) == 0x10195988u ? 8u : 0u), (struct o_101954d0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101954d0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
