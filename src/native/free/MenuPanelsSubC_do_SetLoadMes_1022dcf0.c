/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022dcf0 */
#define XI_TYPED
#include "MenuPanelsSubC_do_SetLoadMes_1022dcf0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "MenuPanelsSubC_do_free_buffers_1022dd30.h"

void MenuPanelsSubC_do_SetLoadMes(struct o_1022dcf0_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if ((*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3))) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3)));
        goto L_1022dd1b;
    }
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t1 = g_105781f8;
    t2 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(t1 + 0x20u), 1u, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    (XI_AT(-8) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)self));
    self->f_64 = 0u;
    return;
L_1022dd1b:;
    t4 = self->f_70;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10098ad0_v643 *)(*out_eax));
        ((XI_AT(-12) MenuPanelsSubC_do_free_buffers(0u, (struct o_1022dd30_1 *)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, (struct o_1022dd30_1 *)reg_esi, t4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_SetLoadMes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) MenuPanelsSubC_do_SetLoadMes((struct o_1022dcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
