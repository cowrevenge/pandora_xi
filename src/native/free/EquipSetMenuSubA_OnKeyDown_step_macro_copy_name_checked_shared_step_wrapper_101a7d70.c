/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7d70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper_101a7d70.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

uint32_t EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_ebx = (*out_ebx);
    uintptr_t in_ebx = in0_ebx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100873b0_v102 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    ecx = self;
    edx = in_edx;
    ebx = 0x10u;
    esi = param_2;
L_101a7d82:;
    t1 = (struct o_100873b0_v102 *)XI_NARROW((uint32_t)(((uintptr_t)(((unsigned char *)((struct o_101358e0_v13 *)esi) + ((int32_t)((uint32_t)param_1)) * XI_BY(1, 5))) - param_2) / XI_BY(1, 8) * XI_BY(1, 4)));
    *out_ecx = ecx;
    t2 = (uint32_t)EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)((struct o_101358e0_v13 *)esi), (uintptr_t)t1, (uintptr_t)t1, edx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_101358e0_v13 *)esi) + (1)));
        goto L_101a7d82;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper(a0, a1, a2, a3, a4, a5) EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
