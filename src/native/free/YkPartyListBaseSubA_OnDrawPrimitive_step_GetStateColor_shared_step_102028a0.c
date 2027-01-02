/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102028a0 */
#define XI_TYPED
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkWndListItem_do_Draw_101ca6c0.h"

uint32_t YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n22482 *)(uintptr_t)(xi_my + (-72)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_n22482 l_48;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uintptr_t edi;
    l_4c.f_0 = in_edi;
    edi = (uintptr_t)(&l_48);
    eax = 0u;
    ecx = 0x12u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_50.f_0 = 1u;
    l_54.f_0 = 0x80808080u;
    l_48.f_0 = 0x40u;
    l_58.f_0 = (uintptr_t)(&l_48);
    l_5c.f_0 = arg2;
    l_60.f_0 = arg1;
    return (XI_AT(-100) YkWndListItem_do_Draw(0x80808080u, 1u, arg1, arg2, (struct o_101ca6c0_4 *)(&l_48), 0u, 0u, edi, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
}

#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(a0, a1, a2, a3, a4) (XI_SP(a4) YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
