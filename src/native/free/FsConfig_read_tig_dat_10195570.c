/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig_read_tig_dat_10195570.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "SetChatFilterValue_10193bc0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "config_get_value_10193850.h"

uint32_t FsConfig_read_tig_dat(uint32_t pnx_entry, struct o_10195570_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10195570_1 *machine_ebp, uintptr_t *machine_ebx, uintptr_t machine_edi, struct o_10195570_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3340)))
#define l_d08 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3336)))
#define l_d04 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3332)))
#define l_d00 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3328)))
#define l_cfc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3324)))
#define l_cf8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3320)))
#define l_cf4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3316)))
#define l_cf0 (*(uint32_t *)(uintptr_t)(xi_my + (-3312)))
#define l_cec ((uintptr_t *)(uintptr_t)(xi_my + (-3308)))
#else
    struct o_10005a40_v6732 l_d0c;
    struct o_10005a40_v6732 l_d08;
    struct o_10005a40_v6732 l_d04;
    struct o_10005a40_v6732 l_d00;
    struct o_10005a40_v6732 l_cfc;
    struct o_10005a40_v6732 l_cf8;
    struct o_10005a40_v6732 l_cf4;
    uint32_t l_cf0;
    uintptr_t l_cec[827];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_edi = l_cf8.f_0;
            goto E_101955a0;
        case 2:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_edi = l_cf8.f_0;
            goto E_101955ab;
        case 3:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955b1;
        case 4:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955c6;
        case 5:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955ce;
        case 6:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955d7;
        case 7:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955e2;
        case 8:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955e8;
        case 9:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_101955f8;
        case 10:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_10195607;
        case 11:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_1019560c;
        case 12:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_1019561a;
        case 13:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_esi = l_d00.f_0;
            in_ebx = l_cfc.f_0;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_ebx = l_cfc.f_0;
            *out_edi = l_cf8.f_0;
            *out_esi = l_d00.f_0;
            goto E_10195623;
        case 14:
            eax = (uintptr_t)((struct o_10195350_v26 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_cf8.f_0;
            in_ebp = l_cf4.f_0;
            *out_ebp = l_cf4.f_0;
            *out_edi = l_cf8.f_0;
            goto E_10195633;
        default:
            break;
    }
    l_cf4.f_0 = in_ebp;
    l_cf8.f_0 = in_edi;
    l_cfc.f_0 = 0u;
    l_d00.f_0 = 0u;
    l_d04.f_0 = 0x33cu;
    l_d08.f_0 = (uintptr_t)(&l_cf0);
    l_d0c.f_0 = (uintptr_t)(&g_10379a00);
    *out_eax = (uintptr_t)(&l_cf0);
    {
        *out_ecx = g_10662dcc;
        t1 = (XI_AT(-3344) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&g_10379a00), (uintptr_t)(&l_cf0), 0x33cu, out_ecx, out_edx, 0u, 0u));
    }
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        goto L_10195633;
    }
    eax = t1;
E_101955a0:;
    if (l_cf0 != 1u)
    {
        goto L_10195633;
    }
E_101955ab:;
    l_cfc.f_0 = in_ebx;
    l_d00.f_0 = in_esi;
    ebx = (uintptr_t)(l_cec);
    edi = 0u;
L_101955b1:;
E_101955b1:;
    if (*(uintptr_t *)((unsigned char *)(self->f_4) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)edi)) * XI_BY(44, 84)) == 6u)
    {
        eax = (uintptr_t)(((unsigned char *)(self->f_4) + ((int32_t)((uint32_t)edi)) * XI_BY(44, 84)));
        ecx = *(uintptr_t *)((unsigned char *)(self->f_4) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)edi)) * XI_BY(44, 84));
        edx = (uint32_t)edi * 0xbu;
        esi = (uintptr_t)self->f_4;
    E_101955c6:;
        if (edi != 0xabu)
        {
        E_1019560c:;
            l_d04.f_0 = *((uintptr_t *)ebx);
            l_d08.f_0 = (uintptr_t)((struct o_10195350_v26 *)eax);
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-3340) FsConfig_fn_10196040((struct o_10196040_0 *)((struct o_10195350_v26 *)eax), *((uintptr_t *)ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            ebx = (uintptr_t)(((uintptr_t *)ebx) + (1));
        }
        else
        {
        E_101955ce:;
            if (((struct o_10195570_v121 *)esi)->f_1d68 != 0x43u)
            {
            E_101955e2:;
                eax = ((struct o_10195570_v122 *)esi)->f_1d84;
            }
            else
            {
            E_101955d7:;
                l_d04.f_0 = edi;
                {
                    pnx_callee_eax = eax;
                    t2 = (config_get_value(edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                eax = t2;
            }
        E_101955e8:;
            t3 = ((struct o_10195570_v131 *)esi)->f_1d88;
            ((struct o_10195570_v131 *)esi)->f_1d6c = eax;
            if (t3 != 0u)
            {
                ecx = t3;
            E_101955f8:;
                l_d04.f_0 = eax;
                t4 = ((struct o_10195570_v135 *)esi)->f_1d68;
                l_d08.f_0 = t4;
                (XI_AT(-3340) SetChatFilterValue(0u, (void *)ecx, t4, eax, (*out_ebx), (*out_edi), eax, (*out_esi), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        E_10195607:;
            ebx = (uint32_t)ebx + 4u;
        }
    }
E_1019561a:;
    if (((int32_t)((uint32_t)edi + 1u)) < 207)
    {
        edi = (uint32_t)edi + 1u;
        goto L_101955b1;
    }
E_10195623:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10195633:;
E_10195633:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}

#undef l_cec
#undef l_cf0
#undef l_cf4
#undef l_cf8
#undef l_cfc
#undef l_d00
#undef l_d04
#undef l_d08
#undef l_d0c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_read_tig_dat(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) FsConfig_read_tig_dat(((a0) == 0x101955a0u ? 1u : (a0) == 0x101955abu ? 2u : (a0) == 0x101955b1u ? 3u : (a0) == 0x101955c6u ? 4u : (a0) == 0x101955ceu ? 5u : (a0) == 0x101955d7u ? 6u : (a0) == 0x101955e2u ? 7u : (a0) == 0x101955e8u ? 8u : (a0) == 0x101955f8u ? 9u : (a0) == 0x10195607u ? 10u : (a0) == 0x1019560cu ? 11u : (a0) == 0x1019561au ? 12u : (a0) == 0x10195623u ? 13u : (a0) == 0x10195633u ? 14u : 0u), (struct o_10195570_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10195570_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10195570_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
