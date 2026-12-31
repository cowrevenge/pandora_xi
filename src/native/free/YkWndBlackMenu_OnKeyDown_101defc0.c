/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101defc0 */
#define XI_TYPED
#include "YkWndBlackMenu_OnKeyDown_101defc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: YkWndBlackMenu_send_black_edit */
#ifdef XI_JUDGE32
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"
#ifdef XI_STACK
#define YkWndBlackMenu_send_black_edit(sp, a0, a1, a2, a3, a5, a6, a7) (YkWndBlackMenu_send_black_edit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YkWndBlackMenu_send_black_edit(sp, a0, a1, a2, a3, a5, a6, a7) (YkWndBlackMenu_send_black_edit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YkWndBlackMenu_send_black_edit(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBlackMenu_send_black_edit(sp, ...) (YkWndBlackMenu_send_black_edit)(__VA_ARGS__)
#endif
/* not converted yet: YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos_101dec60.h"
#define YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(a0, a1, a2) (YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndBlackMain_YkWndBlackMain_MakeList */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#ifdef XI_STACK
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YkWndBlackMain_YkWndBlackMain_MakeList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, ...) (YkWndBlackMain_YkWndBlackMain_MakeList)(__VA_ARGS__)
#endif
void YkWndBlackMenu_OnKeyDown(uint32_t param_1, uint32_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)((struct o_10663494 *)&g_10662e98.f_5fc)->f_0;
    uintptr_t iVar1;
    if ((((struct o_10663494 *)&g_10662e98.f_5fc)->f_0 != 0) && (param_1 == 5))
    {
        if (param_2 == 1)
        {
            iVar1 = (uintptr_t)(YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos((uintptr_t)((struct o_101d1e90_v179 *)(*out_ecx)), out_eax, out_edx), ((uintptr_t *)(*out_eax)));
            if (((uintptr_t *)iVar1) != 0)
            {
                iVar1 = (YkWndBlackMenu_send_black_edit(-20, (uintptr_t)((uintptr_t *)iVar1), 1, 0, 0, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
                if (iVar1 != 0)
                {
                    *out_eax = (YkWndBlackMain_YkWndBlackMain_MakeList(-4, 0x0u, (uintptr_t)((struct o_101d1e90_v179 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
                }
            }
        }
        *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f198), 0u, out_edx));
    }
    return;
}

#undef YkWndBlackMenu_send_black_edit
#undef YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos
#undef YkWndBlackMain_YkWndBlackMain_MakeList

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBlackMenu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
