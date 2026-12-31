/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101444b0 */
#define XI_TYPED
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_101444b0.h"
#include "menu_mp_fn_10141c20_10141c20.h"

/* not converted yet: YkWndListItem_do_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#ifdef XI_STACK
#define YkWndListItem_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(YkWndListItem_do_GetItemDataMenber)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define YkWndListItem_do_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(YkWndListItem_do_GetItemDataMenber)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YkWndListItem_do_GetItemDataMenber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndListItem_do_GetItemDataMenber(sp, ...) (YkWndListItem_do_GetItemDataMenber)(__VA_ARGS__)
#endif
void YkWndListItem_DrawColor_inner_step_a_shared_step(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_edi = 0u;
    *out_esi = 0u;
    uint16_t uVar1;
    uint32_t iVar2;
    uintptr_t iVar3;
    uint32_t iVar4;
    iVar4 = 0;
    iVar3 = 0;
    do
    {
        uVar1 = menu_mp_fn_10141c20(iVar3, (*out_eax), out_eax);
        if ((uVar1 == 0) || (uVar1 == 0xffff))
        {
            iVar2 = 0;
        }
        else
        {
            iVar2 = ((uint32_t)YkWndListItem_do_GetItemDataMenber(-16, uVar1 + 0x7400, (*out_eax), 0u, 0u, 0u, (*out_edx), out_edx));
        }
        iVar4 = iVar4 + iVar2;
        iVar3 = (uint32_t)iVar3 + 1;
    }
    while ((uint32_t)iVar3 < 0xc);
    *out_eax = iVar4;
    return;
}

#undef YkWndListItem_do_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_DrawColor_inner_step_a_shared_step(a0, a1, a2, a3, a4, a5) (XI_SP(a0) YkWndListItem_DrawColor_inner_step_a_shared_step((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
