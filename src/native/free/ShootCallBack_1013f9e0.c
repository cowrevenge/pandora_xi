/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f9e0 */
#define XI_TYPED
#include "ShootCallBack_1013f9e0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "ShootCancelCallBack_1013f970.h"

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
uintptr_t ShootCallBack(struct o_10005a40_v7900 *arg2, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10174ec0_v158 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10174ec0_v158 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_44.f_0 = 0u;
    l_48.f_0 = 0u;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-76) ShootCancelCallBack(reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, out_edx));
    t2 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&g_1036f5a0);
    *out_edx = t2;
    t3 = (XI_AT(-72) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f5a0), reg_esi, out_edx));
    t4 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&g_1036ff80);
    *out_edx = t4;
    (XI_AT(-72) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036ff80), reg_esi, out_edx));
    t5 = (*out_edx);
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg2;
        edx = t5;
    }
    else
    {
        if (g_10480af0.a_0[(int32_t)(arg2->f_0)] == 0)
        {
            eax = (uintptr_t)arg2;
            edx = g_10480af0.a_0[(int32_t)(arg2->f_0)];
        }
        else
        {
            ecx = arg2->f_0;
            t6 = arg2->f_4;
            l_44.f_0 = t6;
            l_48.f_0 = (uintptr_t)(&g_1036ff78);
            l_4c.f_0 = (uintptr_t)(&g_1036ff70);
            l_50.f_0 = (uintptr_t)(&l_40);
            *out_edx = t6;
            {
                l_48.f_0 = (uintptr_t)(&g_1036ff78);
                l_44.f_0 = t6;
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = reg_eax;
                ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036ff70), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036ff70)));
            }
            t7 = (uint32_t)(*out_edx);
            l_54.f_0 = 0u;
            l_58.f_0 = (uintptr_t)(&l_40);
            *out_edx = t7;
            t8 = XI_CALL_AT(-80, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_40), (uintptr_t)0u);
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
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
#define ShootCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) ShootCallBack((struct o_10005a40_v7900 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
