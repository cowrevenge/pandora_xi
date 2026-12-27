/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156760 */
#define XI_TYPED
#include "item_name_has_suit_or_pair_prefix_10156760.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"

/* not converted yet: XiString_XiString_clear */
#ifdef XI_JUDGE32
#include "XiString_XiString_clear_1018d3d0.h"
#define XiString_XiString_clear(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(XiString_XiString_clear)((struct XiString *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t XiString_XiString_clear(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void item_name_has_suit_or_pair_prefix(struct o_10156760_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    ((uint32_t)XiString_XiString_clear(arg1, eax, edx, &pnx_callee_ecx, out_edx));
    t1 = (*out_edx);
    if (self->f_4 == 2u)
    {
        eax = self->f_4 - 2u;
        edx = t1;
        goto L_10156781;
    }
    eax = self->f_4 - 2u;
    edx = t1;
    if (eax != 1u)
    {
        goto L_1015678d;
    }
    eax = eax - 1u;
    loc_c = (uintptr_t)(&g_10371eb0);
L_10156786:;
    *out_edx = edx;
    (XiString_Assign_cstr(arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t2 = (*out_edx);
    edx = t2;
L_1015678d:;
    t3 = self->f_8;
    *out_eax = t3;
    *out_edx = edx;
    t4 = (TextInputFiles_Append(arg1, 0u, 0u, 0u, 0u, 0u, 0, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10156781:;
    loc_c = (uintptr_t)(&g_10371ea4);
    goto L_10156786;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_has_suit_or_pair_prefix(a0, a1, a2, a3, a4, a5) item_name_has_suit_or_pair_prefix((struct o_10156760_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
