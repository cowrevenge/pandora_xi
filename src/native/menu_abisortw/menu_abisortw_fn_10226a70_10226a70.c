/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10226a70_10226a70.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaListBox_OnKeyDown_10222150.h"

void menu_abisortw_fn_10226a70(struct menu_abisortw *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    arg_0x4 = (uint32_t)(edx);
    arg_0x8 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    KaListBox_OnKeyDown(XI_PTRP(unsigned char *, self), arg_0x4, arg_0x8, edx, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10226a95: ;
    self->field_0x64 = (uint32_t)(0u);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (KaHelpMes_ClearHelpMes((XI_GLOBAL(uint32_t, 0x105781f8u)) + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t2 = (XI_GLOBAL(uint32_t, 0x10667144u));
    arg_0x8 = (uint32_t)(0u);
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    arg_0x4 = (uint32_t)(t3);
    *out_edx = t2;
    CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t2, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10226acb: ;
    t4 = (self->field_0x30);
    self->field_0x64 = (uint32_t)(2u);
;
    self->field_0x68 = (uint32_t)(t4);
;
L_10226ad8: ;
    return;
}
