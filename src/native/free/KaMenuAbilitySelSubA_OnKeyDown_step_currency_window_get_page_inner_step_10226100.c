/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226100 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_10226100.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step_102260e0.h"

uint32_t KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step(struct o_10226100_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t zf;
    t1 = KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((struct o_10141c50_0 *)self, arg1);
    t2 = (*out_edx);
    t3 = KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_inner_step((struct o_10141c50_0 *)self, arg2);
    t4 = (*out_edx);
    if (t1 == 0xffffffffu)
    {
        eax = t3;
        goto L_10226174;
    }
    eax = t3;
    edx = t4;
    ebp = t1;
    if (eax == 0xffffffffu)
    {
        goto L_10226174;
    }
    if (ebp == eax)
    {
        goto L_10226174;
    }
    zf = ebp == eax;
    sf = ((int32_t)(ebp - eax)) < 0;
    of = ((ebp ^ eax) & (ebp ^ (ebp - eax))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_10226152;
    }
    if (((int32_t)eax) >= ((int32_t)ebp))
    {
        goto L_10226164;
    }
    esi = (uintptr_t)(((unsigned char *)self + 2 + ((int32_t)eax) * 2));
    edi = (uintptr_t)(((unsigned char *)self + ((int32_t)eax) * XI_BY(2, 6)));
    ecx = ebp - eax;
    while (ecx)
    {
        *((uint16_t *)edi) = (uint16_t)(*((uint16_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-2) : 2u);
        edi = (uint32_t)edi + (in_df ? (-2) : 2u);
        ecx--;
    }
    *(uint16_t *)((unsigned char *)self + ((int32_t)ebp) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg2);
    return (((eax & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | 1u;
L_10226152:;
    if (((int32_t)eax) <= ((int32_t)ebp))
    {
        goto L_10226164;
    }
L_10226156:;
    t5 = *(uint16_t *)((unsigned char *)self - 2 + ((int32_t)eax) * XI_BY(2, 6));
    *(uint16_t *)((unsigned char *)self + ((int32_t)eax) * XI_BY(2, 6)) = (uint16_t)((uint16_t)t5);
    if (((int32_t)(eax - 1u)) > ((int32_t)ebp))
    {
        eax = eax - 1u;
        edx = ((uint32_t)edx & 0xffff0000u) | t5;
        goto L_10226156;
    }
    eax = eax - 1u;
L_10226164:;
    *(uint16_t *)((unsigned char *)self + ((int32_t)ebp) * XI_BY(2, 6)) = (uint16_t)((uint16_t)arg2);
    return (((eax & 0xffff0000u) | ((uint16_t)arg2)) & 0xffffff00u) | 1u;
L_10226174:;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step(a0, a1, a2, a3, a4, a5, a6) KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step((struct o_10226100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
