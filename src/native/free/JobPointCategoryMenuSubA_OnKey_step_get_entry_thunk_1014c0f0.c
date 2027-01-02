/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c0f0 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk_1014c0f0.h"
#include "CTkMenuMng_fn_10161720_10161720.h"
#include "CTkMenuMng_fn_101617a0_101617a0.h"
#include "CTkMenuMng_fn_101617b0_101617b0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
void JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c0fb;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c128;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c12c;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1014c175;
        default:
            break;
    }
    if (g_1057844d == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1057844d;
    E_1014c0fb:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = in_edx;
            t1 = ((XI_AT(-16) CTkMenuResource_get_entry((struct o_101c8020_0 *)g_10578448, arg1, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_AT(-16) CTkMenuMng_fn_10161720(g_10578448, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), arg1));
        t4 = (*out_edx);
        *out_edx = t4;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (CTkMenuMng_fn_101617a0(&pnx_callee_eax), pnx_callee_eax);
        }
        t6 = (*out_edx);
        if (t5 != 0)
        {
            eax = t5;
            edx = t6;
            edi = t3;
        E_1014c128:;
            if (edi != 0)
            {
            E_1014c12c:;
                *out_eax = eax;
                *out_ecx = g_10578448;
                *out_edx = edx;
                t7 = g_10578448;
                t8 = (uint32_t)CTkMenuMng_fn_101617b0(arg1, (*out_eax));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                *out_eax = (uint16_t)t8;
                *out_edx = t10;
                {
                    l_10.f_0 = edi;
                    t11 = ((uint32_t)XiStrSnprintfStr(-40, 0x7bu, 1u, (uintptr_t)(&g_105782e0), 0x100u, 0xau, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx, (uintptr_t)(&g_105782e0), 0x100u, 0xau, 0x7bu, 1u));
                }
                t12 = (*out_edx);
                (XI_AT(-40) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10578438, 0u, 0u, 1u, 0u, (uintptr_t)c_1014c180, arg1, (uintptr_t)(&g_105782e0), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            }
        }
    }
E_1014c175:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef XiStrSnprintfStr
#undef l_10
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) JobPointCategoryMenuSubA_OnKey_step_get_entry_thunk(((a0) == 0x1014c0fbu ? 1u : (a0) == 0x1014c128u ? 2u : (a0) == 0x1014c12cu ? 3u : (a0) == 0x1014c175u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
