/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102028a0 */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"

/* not converted yet: YkWndListItem_do_Draw */
#ifdef XI_JUDGE32
#include "YkWndListItem_do_Draw_101ca6c0.h"
#ifdef XI_STACK
#define YkWndListItem_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(YkWndListItem_do_Draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define YkWndListItem_do_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(YkWndListItem_do_Draw)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t YkWndListItem_do_Draw(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndListItem_do_Draw(sp, ...) (YkWndListItem_do_Draw)(__VA_ARGS__)
#endif
uint32_t YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uintptr_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n18489 *)(uintptr_t)(xi_my + (-72)))
#else
    uintptr_t l_60;
    uintptr_t l_5c;
    uintptr_t l_58;
    uint32_t l_54;
    uint32_t l_50;
    uintptr_t l_4c;
    struct o_n18489 l_48;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    l_4c = in_edi;
    edi = (uintptr_t)(&l_48);
    eax = 0u;
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_10072610_v134 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_50 = 1u;
    l_54 = 0x80808080u;
    l_48.f_0 = 0x40u;
    l_58 = (uintptr_t)(&l_48);
    l_5c = arg2;
    l_60 = arg1;
    return ((uint32_t)YkWndListItem_do_Draw(-100, 0x80808080u, 1u, arg1, arg2, (uintptr_t)(&l_48), 0u, 0u, edi, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
}

#undef YkWndListItem_do_Draw
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(a0, a1, a2, a3, a4) (XI_SP(a4) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
