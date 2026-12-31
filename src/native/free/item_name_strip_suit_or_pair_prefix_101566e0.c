/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101566e0 */
#define XI_TYPED
#include "item_name_strip_suit_or_pair_prefix_101566e0.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t item_name_strip_suit_or_pair_prefix(struct o_101566e0_0 *self, struct o_101566e0_1 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self->f_4 == 2u)
    {
        eax = (uint32_t)self->f_4 - 2u;
        goto L_1015670c;
    }
    eax = (uint32_t)self->f_4 - 2u;
    if (((uint32_t)eax) != 1u)
    {
        edx = in_edx;
        esi = 0u;
        goto L_10156724;
    }
    eax = ((uint32_t)eax) - 1u;
    if ((uint32_t)arg2 <= 8u)
    {
        edx = in_edx;
        esi = 8u;
        goto L_10156724;
    }
    loc_18 = (uintptr_t)(&g_10371eb0);
L_1015671b:;
    *out_edx = in_edx;
    ((uint32_t)fn_10312090((uintptr_t)arg1, loc_18, arg2, eax, (*out_edx), out_edx));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    esi = 8u;
L_10156724:;
    if ((uint32_t)arg2 > (esi + (uint32_t)self->a_8[1]))
    {
        eax = esi + (uint32_t)self->a_8[1];
        goto L_1015673a;
    }
    arg1->a_0[0].f_0 = (uint8_t)0u;
    *out_edx = edx;
    return 0u;
L_1015670c:;
    if ((uint32_t)arg2 <= 8u)
    {
        edx = in_edx;
        esi = 8u;
        goto L_10156724;
    }
    loc_18 = (uintptr_t)(&g_10371ea4);
    goto L_1015671b;
L_1015673a:;
    t2 = self->a_8[0];
    *out_edx = (uintptr_t)(&arg1->a_0[(int32_t)esi]);
    ((uint32_t)fn_10312090((uintptr_t)(&arg1->a_0[(int32_t)esi]), t2, (uint32_t)arg2 - esi, eax, (*out_edx), out_edx));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return esi + (uint32_t)self->a_8[1];
    return (uint32_t)eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_name_strip_suit_or_pair_prefix(a0, a1, a2, a3, a4, a5, a6) item_name_strip_suit_or_pair_prefix((struct o_101566e0_0 *)(uintptr_t)(a0), (struct o_101566e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
