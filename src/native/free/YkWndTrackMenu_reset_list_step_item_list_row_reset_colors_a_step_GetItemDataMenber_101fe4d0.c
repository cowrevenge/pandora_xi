/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fe4d0 */
#define XI_TYPED
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber_101fe4d0.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uintptr_t YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber(uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = (*out_eax);
    uint32_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_100ae3f0_v562 *)g_10663aac)->f_30;
    *out_eax = t1;
    t2 = CTkItemData_GetItemDataMenber(-12, 0x0u, (uintptr_t)g_10621808, t1, eax, in_ebp, in_ebx, in_edi, in_edx, esi, in_ebp, in_edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (t2 == 0)
    {
        eax = t2;
        goto L_101fe530;
    }
    eax = t2;
    if (((struct o_101fe4d0_v19 *)eax)->f_1530 == 0)
    {
        goto L_101fe530;
    }
    esi = (uintptr_t)((struct o_101fe4d0_v19 *)eax)->f_1530;
    if (((int32_t)(((uint32_t)arg1 - 0x7080u) & 0x80000007u)) >= 0)
    {
        ecx = ((uint32_t)arg1 - 0x7080u) & 0x80000007u;
    }
    else
    {
        ecx = (((((uint32_t)arg1 - 0x7080u) & 0x80000007u) - 1u) | 0xfffffff8u) + 1u;
    }
    return (((uint32_t)(((int32_t)(((uint32_t)arg1 + (((uint32_t)(((int32_t)((uint32_t)arg1 - 0x7080u)) >> 0x1fu)) & 7u)) - 0x7080u)) >> 3u)) & 0xffffff00u) | ((((uint8_t *)esi)[(int32_t)((uint32_t)(((int32_t)(((uint32_t)arg1 + (((uint32_t)(((int32_t)((uint32_t)arg1 - 0x7080u)) >> 0x1fu)) & 7u)) - 0x7080u)) >> 3u))] & ((uint8_t)(1u << (ecx & 0x1fu)))) != 0u);
L_101fe530:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_step_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
