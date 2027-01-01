/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e1d0 */
#define XI_TYPED
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "CTkObList_GetAt_10126460.h"

/* not converted yet: menu_choice_list_get_entry */
#ifdef XI_JUDGE32
#include "menu_choice_list_get_entry_10126670.h"
#ifdef XI_STACK
#define menu_choice_list_get_entry(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(menu_choice_list_get_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_choice_list_get_entry(sp, a0, a1, a2, a3, a5, a6, a7, ...) ((uintptr_t)(uint32_t)(menu_choice_list_get_entry)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_choice_list_get_entry(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define menu_choice_list_get_entry(sp, ...) (menu_choice_list_get_entry)(__VA_ARGS__)
#endif
void NpcChoiceListMenu_get_selected_choice(struct o_1014e1d0_0 *param_1, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1011e360_v74 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (uint32_t)((int16_t)param_1->f_30_2);
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = ((struct o_1011e360_v74 *)menu_choice_list_get_entry(-16, (uintptr_t)(&param_1->a_0_148[0].a_c[2]), (*out_eax), reg_edi, (*out_esi), t1, out_ecx, &pnx_callee_edi, t1));
    t3 = (*out_edx);
    eax = (uintptr_t)t2;
    edx = t3;
    *out_eax = (uintptr_t)((struct o_1011e360_v74 *)eax);
    *out_ecx = (uintptr_t)(&param_1->a_0_148[0].a_c[2]);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (CTkObList_GetAt((struct o_10126460_0 *)((struct o_1011e360_v74 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
    if (eax == 0)
    {
        goto L_1014e202;
    }
    param_1->f_548 = (uint16_t)((struct o_1014e0a0_v21 *)eax)->f_104;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
L_1014e202:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

#undef menu_choice_list_get_entry

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_get_selected_choice(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) NpcChoiceListMenu_get_selected_choice((struct o_1014e1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
