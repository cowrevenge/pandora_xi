/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220fd0 */
#define XI_TYPED
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"

uintptr_t MenuPanels_InitPanelState(struct o_10220fd0_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    self->f_4 = 0u;
    self->f_0 = 0u;
    self->f_1c = 0u;
    self->f_18 = 0u;
    self->f_34 = 0u;
    self->f_30 = 0u;
    self->f_3a1 = (uint8_t)0u;
    self->f_58 = 0x88u;
    self->f_5c = 0x18u;
    self->f_60 = 0xecu;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    eax = (uintptr_t)(&self->a_70[1]);
    edx = 4u;
L_10221012:;
    ((struct o_10220fd0_v4 *)eax)->f_0 = (uint8_t)0u;
    if (edx != 1u)
    {
        eax = (uintptr_t)((((struct o_10220fd0_v4 *)eax) + (1)));
        edx = edx - 1u;
        goto L_10221012;
    }
    eax = (uintptr_t)((((struct o_10220fd0_v4 *)eax) + (1)));
    edx = edx - 1u;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaHelpMes_SetDispBuffer(0u, (uintptr_t)self, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, (struct x_menu_conf1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitPanelState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a12) MenuPanels_InitPanelState((struct o_10220fd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11))))
