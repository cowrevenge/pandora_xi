/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130d00 */
#define XI_TYPED
#include "YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select_10130d00.h"

/* not converted yet: CTkMoneyCtrl_fn_10037b90 */
#ifdef XI_JUDGE32
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#ifdef XI_STACK
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define CTkMoneyCtrl_fn_10037b90(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(CTkMoneyCtrl_fn_10037b90)((struct CTkMoneyCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t CTkMoneyCtrl_fn_10037b90(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define CTkMoneyCtrl_fn_10037b90(sp, ...) (CTkMoneyCtrl_fn_10037b90)(__VA_ARGS__)
#endif
/* not converted yet: EquipSourceSelectMenu_open */
#ifdef XI_JUDGE32
#include "EquipSourceSelectMenu_open_10134d50.h"
#ifdef XI_STACK
#define EquipSourceSelectMenu_open(sp, a0, a1, a2, a3, a4, a5, a7, a8) (EquipSourceSelectMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define EquipSourceSelectMenu_open(sp, a0, a1, a2, a3, a4, a5, a7, a8) (EquipSourceSelectMenu_open)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void EquipSourceSelectMenu_open(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define EquipSourceSelectMenu_open(sp, ...) (EquipSourceSelectMenu_open)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select(struct o_1012e1a0_v135 **self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_1012e1a0_v135 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (g_105781a0 == 0)
        {
            eax = (uintptr_t)g_105781a0;
            edx = in_edx;
        }
        else
        {
            eax = (uintptr_t)g_105781a0;
            *out_edx = in_edx;
            (CTkMoneyCtrl_fn_10037b90(-8, (uintptr_t)self, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
            t1 = (*out_edx);
            *out_eax = (uintptr_t)(*self);
            *out_edx = t1;
            t2 = *self;
            t3 = XI_CALL_AT(0, (uintptr_t)t2->f_54, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
            t4 = (*out_edx);
            *out_edx = t4;
            t5 = (EquipSourceSelectMenu_open(-8, (uintptr_t)g_105781a0, t3, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx), 0u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMoneyCtrl_fn_10037b90
#undef EquipSourceSelectMenu_open

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemCtrlEquip_YkWndItemCtrlEquip_on_key_open_source_select((struct o_1012e1a0_v135 **)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
