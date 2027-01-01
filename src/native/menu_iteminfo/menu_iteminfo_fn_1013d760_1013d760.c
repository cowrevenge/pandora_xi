/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d760 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013d760_1013d760.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

/* not converted yet: menu_iteminfo_fn_1013d630 */
#ifdef XI_JUDGE32
#include "menu_iteminfo_fn_1013d630_1013d630.h"
#ifdef XI_STACK
#define menu_iteminfo_fn_1013d630(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_iteminfo_fn_1013d630)((struct menu_iteminfo *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define menu_iteminfo_fn_1013d630(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(menu_iteminfo_fn_1013d630)((struct menu_iteminfo *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t menu_iteminfo_fn_1013d630(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_iteminfo_fn_1013d630(sp, ...) (menu_iteminfo_fn_1013d630)(__VA_ARGS__)
#endif
uintptr_t menu_iteminfo_fn_1013d760(struct o_1013d760_0 *param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_1013d760_v7 *ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (param_1->f_1c == 0)
    {
        goto L_1013d788;
    }
    ecx = param_1->f_1c;
    reg_eax = in_eax;
    *out_edx = in_edx;
    t1 = TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)ecx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1013d788;
    }
    if (param_1->f_1c->f_14b4 == 0)
    {
        goto L_1013d788;
    }
    eax = (uintptr_t)param_1->f_1c;
    *out_esi = esi;
    *out_edx = edx;
    reg_eax = menu_iteminfo_fn_1013d630(0, (uintptr_t)param_1, reg_edi, edx, (uint32_t)(*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return reg_eax;
L_1013d788:;
    *out_esi = esi;
    return (uint32_t)reg_eax;
}

#undef menu_iteminfo_fn_1013d630

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013d760(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_iteminfo_fn_1013d760((struct o_1013d760_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
