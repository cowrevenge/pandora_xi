/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101358e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_DrawCursor_101358e0.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"

void FFwFontSubA_DrawCursor(unsigned char *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 2u);
    t2 = in_ecx;
    t3 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(t4, edi, t4, edx, &pnx_callee_edx), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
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
    return;
}
