/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141540 */
#define XI_TYPED
#include "send_attack_command_b_10141540.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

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
uintptr_t send_attack_command_b(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n22230 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_n22230 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1000d400_0 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (g_1057876c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_1057876c;
        t1 = ((struct o_1000d400_0 *)CKaTarget_GetTargetCharID(ecx, out_edx));
        if (t1 == 0)
        {
            eax = (uintptr_t)t1;
            edx = (uintptr_t)t1;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = (uintptr_t)t1;
            l_44.f_0 = in_edi;
            t2 = l_40.f_0;
            t3 = g_103d3c84.f_0_1;
            edi = (uintptr_t)(((struct o_10001520_v178 *)((unsigned char *)&l_40.f_0 + 1)));
            eax = 0u;
            ecx = 0xfu;
            while ((uint32_t)ecx)
            {
                ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
            ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            t4 = ((struct o_1000d400_0 *)edx)->f_4;
            l_48.f_0 = t4;
            l_4c.f_0 = (uintptr_t)(&g_1036f5e8);
            l_50.f_0 = (uintptr_t)(&l_40);
            *out_ecx = t4;
            *out_edx = (uintptr_t)(&l_40);
            {
                l_48.f_0 = t4;
                l_44.f_0 = in_edi;
                l_40.f_0 = (uint32_t)((t2 & 0xffffff00u) | t3);
                pnx_callee_eax = reg_eax;
                ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036f5e8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036f5e8)));
            }
            t5 = (uint32_t)(*out_ecx);
            t6 = (uint32_t)(*out_edx);
            l_54.f_0 = 0u;
            l_58.f_0 = (uintptr_t)(&l_40);
            *out_edx = t6;
            t7 = XI_CALL_AT(-80, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)0u);
            t8 = (uint32_t)(*out_edx);
            eax = t7;
            edx = t8;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_attack_command_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) send_attack_command_b((a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
