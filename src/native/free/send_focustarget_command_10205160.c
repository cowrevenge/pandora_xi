/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205160 */
#define XI_TYPED
#include "send_focustarget_command_10205160.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "focus_target_command_string_10076810.h"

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
uintptr_t send_focustarget_command(struct o_10159910_v1 *arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_106643a8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_106643a8;
        l_44.f_0 = in_esi;
        if (arg1->f_0 == ((uint32_t)((int16_t)g_10485f7a.f_0_2)))
        {
            eax = (uintptr_t)arg1;
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        }
        else
        {
            edx = (uint32_t)((int16_t)g_10485f7a.f_0_2);
            l_44.f_0 = 0u;
            l_48.f_0 = 1u;
            t1 = arg1->f_4;
            l_4c.f_0 = t1;
            *out_edx = (uint32_t)edx;
            t2 = YkPartyListBase_IsParty(t1, 1u, 0u, t1, out_edx);
            t3 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                edx = t3;
                l_44.f_0 = g_106643e0;
                *out_ecx = g_106643e0;
                t4 = g_106643e0;
                {
                    pnx_callee_eax = reg_eax;
                    t5 = (focus_target_command_string(t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t6 = (*out_ecx);
                l_48.f_0 = t5;
                l_4c.f_0 = (uintptr_t)(&g_10385488);
                l_50.f_0 = (uintptr_t)(&g_10358098);
                l_54.f_0 = (uintptr_t)(&l_40);
                *out_ecx = t6;
                *out_edx = (uintptr_t)(&l_40);
                {
                    l_4c.f_0 = (uintptr_t)(&g_10385488);
                    l_48.f_0 = t5;
                    l_44.f_0 = l_44.f_0;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-88, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_10358098), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_10358098)));
                }
                t7 = (uint32_t)(*out_ecx);
                t8 = (uint32_t)(*out_edx);
                l_58.f_0 = 0u;
                l_5c.f_0 = (uintptr_t)(&l_40);
                *out_edx = t8;
                t9 = XI_CALL_AT(-84, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)0u);
                t10 = (uint32_t)(*out_edx);
                eax = t9;
                edx = t10;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_focustarget_command(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) send_focustarget_command((struct o_10159910_v1 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
