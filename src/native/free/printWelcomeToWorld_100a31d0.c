/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a31d0 */
#define XI_TYPED
#include "printWelcomeToWorld_100a31d0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "NT_NT_SYS_getWorldName_100db7a0.h"
#include "StringPageDestroyAll_10152f20.h"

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
void printWelcomeToWorld(uint32_t pnx_entry, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10008020_v134 l_104;
    struct o_100013c0_t3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            goto E_100a31ef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a31ff;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3224;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100a3239;
        default:
            break;
    }
    t1 = g_103601bc;
    l_104.f_0_1 = (uint8_t)0xc8u;
    *((uint8_t *)((unsigned char *)&l_104.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_104.f_0_4 + 2)) = (uint8_t)0u;
    if (t1 != 0)
    {
        ecx = t1;
    E_100a31ef:;
        t2 = ((struct o_100a31d0_v18 *)ecx)->f_80;
        l_108.f_0 = t2;
        *out_eax = t2;
        *out_ecx = (uintptr_t)((struct o_100a31d0_v18 *)ecx);
        *out_edx = in_edx;
        t3 = NT_NT_SYS_getWorldName(t2, (*out_eax), out_ecx, out_edx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 != 0)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        E_100a31ff:;
            l_108.f_0 = eax;
            l_10c.f_0 = 0x22u;
            l_110.f_0 = 0xau;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t6 = StringPageDestroyAll(((void *)(*out_ecx)), 0x22u, (*out_edx), 0xau, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            l_10c.f_0 = t6;
            l_110.f_0 = (uintptr_t)(&l_100);
            {
                l_108.f_0 = l_108.f_0;
                l_104.f_0_4 = l_104.f_0_4;
                l_100.f_0 = l_100.f_0;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t6, reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t6));
            }
            if (g_10578158 != 0)
            {
                ecx = (uintptr_t)g_10578158;
            E_100a3224:;
                l_108.f_0 = 0u;
                l_10c.f_0 = 1u;
                l_110.f_0 = 0u;
                l_114.f_0 = (uintptr_t)(&l_104);
                l_118.f_0 = (uintptr_t)(&l_100);
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-284) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)((struct o_100a31d0_v56 *)ecx), 1u, 0u, (struct o_101273c0_2 *)(&l_100), (uintptr_t)(&l_104), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
        }
    }
E_100a3239:;
    return;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118

/* the judge's shim includes this file and calls it with 32-bit words */
#define printWelcomeToWorld(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) printWelcomeToWorld(((a0) == 0x100a31efu ? 1u : (a0) == 0x100a31ffu ? 2u : (a0) == 0x100a3224u ? 3u : (a0) == 0x100a3239u ? 4u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
