/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_101a7440.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "macro_copy_name_checked_101a73f0.h"

uint32_t EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x106627e8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106627e8u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            goto L_101a7465;
        }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x50u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x106627e8u) = (uint32_t)(t1);
;
        if (t1 == 0u) goto L_101a7494;
        eax = t1;
        ecx = t2;
        edx = t3;
L_101a7465: ;
        pnx_esp = pnx_sp0_src - 0x4u;
        (macro_copy_name_checked(eax, arg1, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        esi = 0x10u;
L_101a7475: ;
        t4 = esi + (XI_GLOBAL(uint32_t, 0x106627e8u));
        pnx_esp = pnx_sp0_src - 0x8u;
        (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(t4, arg1 + esi, arg1 + esi, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if ((int32_t)(esi + 4u) < 80)
        {
            esi = esi + 4u;
            goto L_101a7475;
        }
    }
L_101a7494: ;
    return (uint32_t)(eax);
}
