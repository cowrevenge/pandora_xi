/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_abisortw_fn_10226a70(struct menu_abisortw *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_10226acb;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
    edx = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10226a95;
    }
    eax = eax - 1u;
    if (eax == 2u) goto L_10226ad8;
    t1 = arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t1;
    *out_edx = edx;
    reg_eax = (KaListBox_OnKeyDown(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg_0x4, arg_0x8, edx, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    return;
L_10226a95: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    { pnx_callee_eax = reg_eax; (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t2 = (XI_GLOBAL(uint32_t, 0x10667144u));
    arg_0x8 = 0u;
    t3 = xi_ld32(XI_PTR(unsigned char *, t2 + 8u));
    arg_0x4 = t3;
    *out_edx = t2;
    reg_eax = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t2, out_edx);
    return;
L_10226acb: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint32_t)(t4));
L_10226ad8: ;
    return;
}
