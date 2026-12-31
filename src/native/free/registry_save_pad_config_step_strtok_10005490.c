/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005490 */
#define XI_TYPED
#include "registry_save_pad_config_step_strtok_10005490.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"

void registry_save_pad_config_step_strtok(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, struct o_10005490_5 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_1f (*(uint8_t *)(uintptr_t)(xi_my + (-31)))
#define l_1e (*(uint8_t *)(uintptr_t)(xi_my + (-30)))
#define l_1d (*(uint8_t *)(uintptr_t)(xi_my + (-29)))
#define l_1c (*(struct o_n17995 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uint8_t l_1f;
    uint8_t l_1e;
    uint8_t l_1d;
    struct o_n17995 l_1c;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = (uint32_t)in_esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_100054ed;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_100054f9;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_10005505;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005518;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000551c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000552a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000552f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005548;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005551;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000555e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1000556b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005579;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005580;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_10005593;
        default:
            break;
    }
E_10005490:;
    t1 = g_10455c39;
    t2 = g_10455c38;
    l_1e = (uint8_t)g_10455c34;
    l_1d = (uint8_t)((uint8_t)t1);
    l_1f = (uint8_t)((uint8_t)t2);
    l_1c.a_0[0].f_0 = (uintptr_t)(&g_10455c34);
    *((uintptr_t *)&l_1c.a_0[1]) = (uintptr_t)(&g_10455c39);
    l_14 = (uintptr_t)(&g_10455c36);
    l_10 = (uintptr_t)(&g_10455c35);
    l_c = (uintptr_t)(&g_10455c37);
    l_8 = (uintptr_t)(&g_10455c38);
    l_4 = 0u;
    eax = (uintptr_t)(&g_10455c34);
    ecx = (uintptr_t)(&l_1c);
    edx = ((uint32_t)in_edx & 0xffffff00u) | t2;
L_100054ed:;
E_100054ed:;
    *((uint8_t *)eax) = (uint8_t)0u;
    if (((struct o_10005490_v61 *)ecx)[1].f_0 != 0)
    {
        eax = ((struct o_10005490_v61 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10005490_v61 *)ecx) + (1)));
        goto L_100054ed;
    }
    ecx = (uintptr_t)((((struct o_10005490_v61 *)ecx) + (1)));
E_100054f9:;
    if (arg1 == 0)
    {
        esi = in_esi;
    }
    else
    {
    E_10005505:;
        l_24 = in_esi;
        l_28 = (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c));
        l_2c = arg1;
        *out_eax = arg1;
        t3 = (uint32_t)(XI_AT(-48) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)arg1, (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c)), 0u, 0u, 0u, edx, esi, (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c)), out_edx));
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        esi = (uintptr_t)(&l_1c);
    L_10005518:;
    E_10005518:;
        if (eax == 0)
        {
            goto L_10005548;
        }
    E_1000551c:;
        l_28 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-44) fn_103128b2(eax, out_ecx)), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 1u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        }
        else
        {
            ecx = t7;
            edx = t8;
        E_1000552a:;
            t9 = ((struct o_10005490_v93 *)esi)->a_0[0].f_0;
            *((uint8_t *)t9) = (uint8_t)1u;
            eax = t9;
        }
    E_1000552f:;
        l_28 = (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c));
        l_2c = 0u;
        *out_eax = eax;
        t10 = (XI_AT(-48) fn_103129b8((void *)ecx, 0, (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c)), 0u, 0u, 0u, edx, (uintptr_t)((struct o_10005490_v61 *)esi), (uintptr_t)(((struct o_1034f9ec *)&g_1034f7e0.f_20c)), out_edx));
        t11 = (uint32_t)(*out_edx);
        if (((struct o_10005490_v61 *)esi)[1].f_0 != 0)
        {
            eax = t10;
            ecx = ((struct o_10005490_v61 *)esi)[1].f_0;
            edx = t11;
            esi = (uintptr_t)((((struct o_10005490_v61 *)esi) + (1)));
            goto L_10005518;
        }
        eax = t10;
        ecx = ((struct o_10005490_v61 *)esi)[1].f_0;
        edx = t11;
    L_10005548:;
    E_10005548:;
        if (((uint8_t)arg3) != 0u)
        {
            esi = l_24;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg3);
            esi = l_24;
        E_10005551:;
            if (l_1f != g_10455c38)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | l_1f;
                goto L_10005579;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | g_10455c38;
            ecx = ((uint32_t)ecx & 0xffffff00u) | l_1f;
        E_1000555e:;
            if (l_1e != g_10455c34)
            {
                goto L_10005579;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | g_10455c34;
        E_1000556b:;
            if (l_1d == g_10455c39)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | g_10455c39;
                goto L_10005580;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_10455c39;
        L_10005579:;
        E_10005579:;
            *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 2)) = (uint8_t)1u;
        L_10005580:;
        E_10005580:;
            t12 = g_10455c37;
            g_10455c37 = (uint8_t)0u;
            *((uint8_t *)((unsigned char *)&g_10455c3e.f_0_4 + 3)) = (uint8_t)((uint8_t)t12);
        }
    }
E_10005593:;
    *out_esi = esi;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_1d
#undef l_1e
#undef l_1f
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_step_strtok(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) registry_save_pad_config_step_strtok(((a0) == 0x100054edu ? 1u : (a0) == 0x100054f9u ? 2u : (a0) == 0x10005505u ? 3u : (a0) == 0x10005518u ? 4u : (a0) == 0x1000551cu ? 5u : (a0) == 0x1000552au ? 6u : (a0) == 0x1000552fu ? 7u : (a0) == 0x10005548u ? 8u : (a0) == 0x10005551u ? 9u : (a0) == 0x1000555eu ? 10u : (a0) == 0x1000556bu ? 11u : (a0) == 0x10005579u ? 12u : (a0) == 0x10005580u ? 13u : (a0) == 0x10005593u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005490_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
