/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a85d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "macro_copy_name_checked_wrapper_101a85d0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

void macro_copy_name_checked_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_100873b0_v102 *t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    macro_copy_name_checked(param_1, param_2, 0u, out_edx);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    ebx = 0x10u;
    esi = param_1 + 0x10u;
L_101a85ef:;
    t3 = (struct o_100873b0_v102 *)XI_NARROW((uint32_t)(((uintptr_t)(((unsigned char *)param_2 + (((uint32_t)(uintptr_t)((struct o_101358e0_v13 *)esi))) * XI_BY(1, 5))) - param_1) / XI_BY(1, 5) * XI_BY(1, 1)));
    *out_ecx = ecx;
    EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)((struct o_101358e0_v13 *)esi), (uintptr_t)t3, (uintptr_t)t3, edx, out_edx);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    ecx = t4;
    edx = t5;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_101358e0_v13 *)esi) + (1)));
        goto L_101a85ef;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_copy_name_checked_wrapper(a0, a1, a2, a3, a4, a5, a6) macro_copy_name_checked_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
