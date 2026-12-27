/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f11a0 */
#define XI_TYPED
#include "YkWndItem_remember_cursor_container_101f11a0.h"

/* not converted yet: CTkItemInfo_show_for_item_shared_step */
#ifdef XI_JUDGE32
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#define CTkItemInfo_show_for_item_shared_step(a0, a1) (CTkItemInfo_show_for_item_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkItemInfo_show_for_item_shared_step(uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndItem_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndItem_GetCurData_101f1120.h"
#ifdef XI_STACK
#define YkWndItem_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndItem_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndItem_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndItem_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndItem_GetCurData(uintptr_t);
#define YkWndItem_GetCurData(sp, ...) (YkWndItem_GetCurData)(__VA_ARGS__)
#endif
void YkWndItem_remember_cursor_container(struct o_101f11a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (*out_ecx);
    struct o_1005e2a0_0 *iVar1;
    uint32_t uVar2;
    iVar1 = ((struct o_1005e2a0_0 *)YkWndItem_GetCurData(-4, (uintptr_t)param_1));
    if (iVar1 == 0)
    {
        param_1->f_88 = (uint8_t)0;
        param_1->f_98 = 0x12;
        return;
    }
    param_1->f_88 = (uint8_t)iVar1->f_2;
    uVar2 = (CTkItemInfo_show_for_item_shared_step((uintptr_t)iVar1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    param_1->f_98 = uVar2;
    return;
}

#undef CTkItemInfo_show_for_item_shared_step
#undef YkWndItem_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_remember_cursor_container(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndItem_remember_cursor_container((struct o_101f11a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
