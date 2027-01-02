/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101415c0 */
#define XI_TYPED
#include "send_attack_command_c_101415c0.h"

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
uintptr_t send_attack_command_c(uint32_t pnx_entry, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edi, uint32_t arg_0x4, struct o_10003710_t3 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_n22231 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_n22231 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101415ea;
        case 2:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_101415f5;
        case 3:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10141600;
        case 4:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10141613;
        case 5:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_1014161f;
        case 6:
            eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            goto E_10141622;
        default:
            break;
    }
    l_84.f_0 = in_edi;
    l_80.f_0 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(((struct o_10001520_v178 *)&l_80.p_1));
    eax = 0u;
    ecx = 0x1fu;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    if (g_1057876c == 0)
    {
        eax = g_1057876c;
        edx = in_edx;
        edi = l_84.f_0;
    }
    else
    {
        edi = l_84.f_0;
    E_101415ea:;
        if (arg_0x4 == 0u)
        {
            eax = arg_0x4;
            edx = in_edx;
        }
        else
        {
        E_101415f5:;
            if (arg_0x8 == 0)
            {
                eax = (uintptr_t)arg_0x8;
                edx = in_edx;
            }
            else
            {
                eax = (uintptr_t)arg_0x8;
            E_10141600:;
                t1 = ((struct o_1000d400_0 *)eax)->f_4;
                l_84.f_0 = t1;
                l_88.f_0 = (uintptr_t)(&g_1036f5e8);
                l_8c.f_0 = (uintptr_t)(&l_80);
                *out_ecx = t1;
                *out_edx = (uintptr_t)(&l_80);
                {
                    l_84.f_0 = t1;
                    pnx_callee_eax = (uintptr_t)((struct o_10003710_t3 *)(*out_eax));
                    ((uint32_t)fn_10312031(-144, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_1036f5e8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_1036f5e8)));
                }
                t2 = (uint32_t)(*out_ecx);
                t3 = (uint32_t)(*out_edx);
                ecx = t2;
                edx = t3;
            E_10141613:;
                l_90.f_0 = 0u;
                l_94.f_0 = (uintptr_t)(&l_80);
                *out_eax = (uintptr_t)(&l_80);
                *out_edx = edx;
                t4 = XI_CALL_AT(-140, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_80), (uintptr_t)0u);
                t5 = (uint32_t)(*out_edx);
                eax = t4;
                edx = t5;
            E_1014161f:;
            }
        }
    }
E_10141622:;
    *out_edi = (uint32_t)edi;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_attack_command_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) send_attack_command_c(((a0) == 0x101415eau ? 1u : (a0) == 0x101415f5u ? 2u : (a0) == 0x10141600u ? 3u : (a0) == 0x10141613u ? 4u : (a0) == 0x1014161fu ? 5u : (a0) == 0x10141622u ? 6u : 0u), (a1), (a2), (a3), (a4), (a6), (struct o_10003710_t3 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
