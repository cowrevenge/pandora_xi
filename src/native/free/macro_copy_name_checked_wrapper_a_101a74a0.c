/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a74a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "macro_copy_name_checked_wrapper_a_101a74a0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

uintptr_t macro_copy_name_checked_wrapper_a(void *self, struct o_101a7440_v7 *arg1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t in_eax)
{
    uint32_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 == 0)
    {
        eax = in_eax;
    }
    else
    {
        if (g_106627e8 == 0)
        {
            eax = g_106627e8;
        }
        else
        {
            eax = g_106627e8;
            macro_copy_name_checked((uintptr_t)arg1, eax, 0u, &reg_edx);
            esi = 0x10u;
        L_101a74c2:;
            t1 = (uintptr_t)(((unsigned char *)g_106627e8 + ((int32_t)esi) * XI_BY(1, 5)));
            t2 = g_106627e8;
            t3 = (uint32_t)EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)(((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))), t1, t2, (uintptr_t)(((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))), &reg_edx);
            eax = t3;
            if (((int32_t)(esi + 4u)) < 80)
            {
                esi = esi + 4u;
                goto L_101a74c2;
            }
        }
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_copy_name_checked_wrapper_a(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)macro_copy_name_checked_wrapper_a((void *)(uintptr_t)(a0), (struct o_101a7440_v7 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
