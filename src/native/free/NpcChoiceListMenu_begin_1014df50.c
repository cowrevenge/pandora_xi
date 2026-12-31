/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014df50 */
#define XI_TYPED
#include "NpcChoiceListMenu_begin_1014df50.h"

/* not converted yet: CTkMsgWinData_fn_101284f0 */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_fn_101284f0_101284f0.h"
#ifdef XI_STACK
#define CTkMsgWinData_fn_101284f0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_101284f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMsgWinData_fn_101284f0(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CTkMsgWinData_fn_101284f0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMsgWinData_fn_101284f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMsgWinData_fn_101284f0(sp, ...) (CTkMsgWinData_fn_101284f0)(__VA_ARGS__)
#endif
/* not converted yet: menu_query_fn_1014def0 */
#ifdef XI_JUDGE32
#include "menu_query_fn_1014def0_1014def0.h"
#ifdef XI_STACK
#define menu_query_fn_1014def0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_query_fn_1014def0)((struct menu_query *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define menu_query_fn_1014def0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_query_fn_1014def0)((struct menu_query *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void menu_query_fn_1014def0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_query_fn_1014def0(sp, ...) (menu_query_fn_1014def0)(__VA_ARGS__)
#endif
void NpcChoiceListMenu_begin(struct o_1014df50_0 *param_1, struct o_10004f10_18 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (*out_ecx);
    uint16_t uVar1;
    uintptr_t iVar2;
    *out_eax = (menu_query_fn_1014def0(-12, (uintptr_t)param_1, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    uVar1 = CTkMsgWinData_fn_101284f0(-32, (uintptr_t)param_2, (uintptr_t)(&param_1->p_38), 0x80, 0, 0, 0u, &pnx_callee_ecx);
    param_1->f_36 = (uint16_t)uVar1;
    iVar2 = XI_CALL_AT(0, (uintptr_t)c_1011d010, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)param_2);
    if (((int16_t)param_1->f_34) < (uint32_t)iVar2)
    {
        param_1->f_34 = (uint16_t)((short)iVar2);
    }
    return;
}

#undef CTkMsgWinData_fn_101284f0
#undef menu_query_fn_1014def0

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_begin(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) NpcChoiceListMenu_begin((struct o_1014df50_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
