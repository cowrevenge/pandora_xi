/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101358e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_DrawCursor_101358e0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

uint32_t FFwFontSubA_DrawCursor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1057847cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    TargetMenu_SetText(XI_CAST(unsigned char *, 0u), 0u, 2u, 0u, 0u, esi, pnx_esp, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(self + (116)) == 0u)
    {
        eax = xi_ld32(self + (116));
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
L_10135900: ;
        t4 = esi + xi_ld32(self + (116));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(t4, edi, t4, edx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if ((int32_t)(esi + 4u) < 64)
        {
            ecx = t6;
            edx = t7;
            esi = esi + 4u;
            edi = edi + 4u;
            goto L_10135900;
        }
        eax = t5;
        edx = t7;
    }
    *out_edx = edx;
    return eax;
}
