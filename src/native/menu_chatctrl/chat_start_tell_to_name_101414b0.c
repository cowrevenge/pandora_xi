/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101414b0 */
#define XI_TYPED
#include "chat_start_tell_to_name_101414b0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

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
uintptr_t chat_start_tell_to_name(uint32_t in_df, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10008020_v134 l_40;
    struct o_100013c0_t3 l_3c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_44;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    struct o_10076ff0_v1707 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_44.f_0 = in_edi;
    l_40.f_0_1 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(((struct o_10001520_v178 *)((unsigned char *)&l_40.f_0_4 + 1)));
    eax = 0u;
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t1 = g_1057876c;
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        l_44.f_0 = (uintptr_t)(&g_103d3c84);
        loc_44 = (uintptr_t)(&g_103d3c84);
    }
    else
    {
        eax = t2;
        edx = t3;
        *out_eax = (uint32_t)eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t4 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), ((struct o_10076ff0_v1707 *)pnx_callee_eax));
        }
        t5 = (*out_edx);
        if (t4->f_210 == 0u)
        {
            eax = (uintptr_t)t4;
            edx = t5;
            eax = (uint32_t)eax + 0x7cu;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t5;
            eax = (uint32_t)eax + 0x214u;
        }
        l_44.f_0 = eax;
        l_48.f_0 = (uintptr_t)(&g_1036f5c8);
        l_4c.f_0 = (uintptr_t)(&l_40);
        {
            l_44.f_0 = eax;
            l_40.f_0_4 = l_40.f_0_4;
            l_3c.f_0 = l_3c.f_0;
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((uint32_t)fn_10312031(-80, 0x0u, (*out_ecx), (uintptr_t)(&l_40), (uintptr_t)(&g_1036f5c8), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_40), (uintptr_t)(&g_1036f5c8)));
        }
        l_44.f_0 = (uintptr_t)(&l_40);
        eax = (uintptr_t)(&l_40);
        loc_44 = (uintptr_t)(&l_40);
    }
    *out_eax = eax;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t6 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t7 = XI_CALL_AT(-64, (uintptr_t)((struct o_10017f10_v227 *)t6)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 1u, (uintptr_t)loc_44);
    t8 = (*out_edx);
    l_44.f_0 = (uintptr_t)(&g_1036f840);
    *out_edx = t8;
    t9 = (XI_AT(-72) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f840), reg_esi, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef fn_10312031
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_start_tell_to_name(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) chat_start_tell_to_name((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
