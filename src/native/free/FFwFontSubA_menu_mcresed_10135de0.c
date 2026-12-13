/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_menu_mcresed_10135de0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step_10134e90.h"
#include "get_font_by_index_101c8c30.h"

uint32_t FFwFontSubA_menu_mcresed(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg1 != 0u) goto L_10135df1;
    return arg1 & 0xffffff00u;
L_10135df1: ;
    xi_st32(self + (116), (uint32_t)(arg1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f8c0u, 1u, 0u, ebx, 0x10621838u, in_edi, edx, esi, in_zf, ebx, in_edi, esi, 0x1036f8c0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t1 = in_ecx;
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x78u);
    esi = 0u;
L_10135e0e: ;
    t3 = esi + xi_ld32(self + (116));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (EquipSetMenuSubA_OnKeyDown_step_macro_copy_name_checked_shared_step(ebx, t3, t3, edx, &pnx_callee_edx), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((int32_t)(esi + 4u) < 64)
    {
        ecx = t4;
        edx = t5;
        ebx = ebx + 4u;
        esi = esi + 4u;
        goto L_10135e0e;
    }
    ecx = t4;
    edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t6 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (1716));
    xi_st32(self + (184), (uint32_t)(t7));
    return (t6 & 0xffffff00u) | 1u;
    return 0u;
}
