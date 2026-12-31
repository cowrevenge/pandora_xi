/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101408c0 */
#define XI_TYPED
#include "CTkMoney_OnDrawPrimitive_101408c0.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

/* not converted yet: CTkInspect_fn_100eb490 */
#ifdef XI_JUDGE32
#include "CTkInspect_fn_100eb490_100eb490.h"
#define CTkInspect_fn_100eb490(a0, a1, a2) ((uintptr_t)(uint32_t)(CTkInspect_fn_100eb490)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CTkInspect_fn_100eb490(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkMoney_OnDrawPrimitive(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1007a1c0_v615 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = ((struct o_1007a1c0_v615 *)CTkInspect_fn_100eb490(0u, 0u, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        t4 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101408c0_0 *)self)->f_16_2 + 0x1fu));
        t5 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101408c0_0 *)self)->f_14_2 + 0x67u));
        t6 = ((struct o_1007a1c0_v615 *)eax)->f_4;
        *out_eax = t6;
        *out_edx = t5;
        t7 = (XI_AT(-24) CTkMoney_DrawMoneyStringRA(1u, t6, t5, t4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkInspect_fn_100eb490

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMoney_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMoney_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
