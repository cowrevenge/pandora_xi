/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7440 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_101a7440.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

uintptr_t EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked(void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (arg1 != 0)
    {
        if (g_106627e8 != 0)
        {
            eax = g_106627e8;
            ecx = (uintptr_t)self;
            edx = in_edx;
            goto L_101a7465;
        }
        {
            pnx_callee_eax = reg_eax;
            *out_edx = in_edx;
            t1 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        g_106627e8 = t1;
        if (t1 == 0)
        {
            goto L_101a7494;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    L_101a7465:;
        macro_copy_name_checked((uintptr_t)((struct o_101a7440_v7 *)eax), arg1, 0u, out_edx);
        esi = 0x10u;
    L_101a7475:;
        t4 = (uintptr_t)(((unsigned char *)g_106627e8 + ((int32_t)esi) * XI_BY(1, 5)));
        EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step((struct o_10134e90_0 *)t4, (uintptr_t)(((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))), (uintptr_t)(((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))), t4, out_edx);
        if (((int32_t)(esi + 4u)) < 80)
        {
            esi = esi + 4u;
            goto L_101a7475;
        }
    }
L_101a7494:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
