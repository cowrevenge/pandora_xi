/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8470 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"
#include "TextInputFiles_do_DatEntryCtor_101a8530.h"
#include "macro_do_macro_copy_name_checked_wrapper_101a86c0.h"

uintptr_t EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(uintptr_t self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10076ff0_v2252 *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10076ff0_v2252 l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_esi;
    if (((uint8_t)arg1) >= 0xc8u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_101a84cf;
    }
    eax = 0u;
    ecx = self + 0x644u;
L_101a8488:;
    if (((struct o_10138910_v1 *)ecx)->f_0 == ((uint8_t)arg1))
    {
        goto L_101a84b0;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 20)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)((((struct o_10138910_v1 *)ecx) + (1)));
        goto L_101a8488;
    }
    eax = ((uint32_t)eax) + 1u;
    l_5c.f_0 = (uintptr_t)(&l_50);
    l_60.f_0 = arg1;
    *out_ebx = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-100) TextInputFiles_do_DatEntryCtor((void *)self, arg1, (uintptr_t)(&l_50), 0u, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_101a84c2;
    }
    edx = t2;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edx = edx;
    return 0u;
L_101a84b0:;
    *out_ebx = in_ebx;
    return (uintptr_t)(&((struct o_101a8470_0 *)self)->a_4[(int32_t)((uint32_t)eax)]);
L_101a84c2:;
    l_5c.f_0 = arg1;
    l_60.f_0 = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    {
        pnx_callee_eax = eax;
        t3 = (XI_AT(-100) macro_do_macro_copy_name_checked_wrapper(0u, self, &l_50, arg1, (*out_ebx), reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101a84cf:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) EquipSetMenuSubA_OnKeyDown_inner_step_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
