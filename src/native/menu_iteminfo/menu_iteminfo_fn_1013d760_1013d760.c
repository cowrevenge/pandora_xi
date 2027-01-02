/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d760 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013d760_1013d760.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"
#include "menu_iteminfo_fn_1013d630_1013d630.h"

void menu_iteminfo_fn_1013d760_1013d760(uint32_t in_eax, struct o_1013d760_1 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    struct o_1013d760_v4 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_1c == 0)
    {
        goto L_1013d788;
    }
    ecx = self->f_1c;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (uint32_t)TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)ecx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_1013d788;
    }
    if (self->f_1c->f_14b4 == 0)
    {
        goto L_1013d788;
    }
    eax = (uintptr_t)self->f_1c;
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = (XI_AT(0) menu_iteminfo_fn_1013d630((uintptr_t)self, reg_edi, edx, (uint32_t)(*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
L_1013d788:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013d760_1013d760(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) menu_iteminfo_fn_1013d760_1013d760((a0), (struct o_1013d760_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
