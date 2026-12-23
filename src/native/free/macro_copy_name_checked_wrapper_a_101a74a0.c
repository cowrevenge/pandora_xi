/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a74a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_copy_name_checked_wrapper_a_101a74a0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

void macro_copy_name_checked_wrapper_a(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    if (arg1 != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x106627e8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106627e8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (macro_copy_name_checked(arg1, eax, 0u, &pnx_callee_edx), 0u);
            esi = 0x10u;
L_101a74c2: ;
            t1 = esi + (XI_GLOBAL(uint32_t, 0x106627e8u));
            pnx_esp = pnx_sp0_src - 0x8u;
            (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(arg1 + esi, t1, (XI_GLOBAL(uint32_t, 0x106627e8u)), arg1 + esi, &pnx_callee_edx), 0u);
            if ((int32_t)(esi + 4u) < 80)
            {
                esi = esi + 4u;
                goto L_101a74c2;
            }
        }
    }
    return;
}
