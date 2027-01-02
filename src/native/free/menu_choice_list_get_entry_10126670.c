/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126670 */
#define XI_TYPED
#include "menu_choice_list_get_entry_10126670.h"
#include "CTkObList_GetNext_10126520.h"

struct o_1011e360_v74 *menu_choice_list_get_entry(struct o_10126670_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uintptr_t edi;
    uint32_t zf;
    l_4.f_0 = in_esi;
    if (((int32_t)((uint32_t)arg_0x4)) >= ((int32_t)self->f_10))
    {
        goto L_101266a3;
    }
    eax = (uint32_t)arg_0x4;
    if (((int32_t)eax) < 0)
    {
        goto L_101266a3;
    }
    zf = eax == 0u;
    arg_0x4 = (uintptr_t)self->f_0;
    if (zf)
    {
        edi = in_edi;
    }
    else
    {
        l_8.f_0 = in_edi;
        edi = eax;
    L_1012668b:;
        l_c.f_0 = (uintptr_t)(&arg_at_4);
        arg_at_4.f_0_4 = (uint32_t)arg_0x4;
        CTkObList_GetNext((struct o_100016c0_v553 **)(uintptr_t)l_c.f_0, (uintptr_t)(&arg_at_4), &reg_edx);
        arg_0x4 = (uintptr_t)arg_at_4.f_0_4;
        if (((uint32_t)edi) != 1u)
        {
            edi = ((uint32_t)edi) - 1u;
            goto L_1012668b;
        }
        edi = l_8.f_0;
    }
    *out_edi = edi;
    return ((struct o_1011e360_v74 *)arg_0x4);
L_101266a3:;
    return 0;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_choice_list_get_entry(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_choice_list_get_entry((struct o_10126670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
