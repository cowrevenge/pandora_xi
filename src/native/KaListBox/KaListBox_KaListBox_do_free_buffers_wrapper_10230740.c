/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230740 */
#define XI_TYPED
#include "KaListBox_KaListBox_do_free_buffers_wrapper_10230740.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_102316e0.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_a_10231610.h"
#include "KaListBox_do_free_buffers_wrapper_step_Reset_b_10231550.h"
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#include "MenuPanelsSubD_do_free_buffers_a_102307f0.h"

void KaListBox_KaListBox_do_free_buffers_wrapper(struct o_10230740_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    self->a_68[0] = arg1;
    if ((uint32_t)arg1 > 6u)
    {
        goto L_102307bd;
    }
    switch ((uint32_t)arg1)
    {
        case 0:
            ;
        case 1:
            goto L_10230756;
        case 2:
            goto L_10230774;
        case 3:
            goto L_1023078a;
        case 4:
            goto L_102307a0;
        case 5:
            ;
        case 6:
            goto L_102307b6;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10230756:;
    t2 = (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 2))));
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-12) MenuPanelsSubD_do_free_buffers_a(0u, (struct o_102307f0_1 *)self, t2, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_102307f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_10230774:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset_b((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_1023078a:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset_a((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_102307a0:;
    {
        pnx_callee_eax = reg_eax;
        ((XI_AT(-8) KaListBox_do_free_buffers_wrapper_step_Reset((struct o_10231550_0 *)self, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
L_102307b6:;
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-8) KaListBox_free_buffers_wrapper((struct o_10231550_0 *)self, reg_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
L_102307bd:;
    self->f_64 = 0u;
    self->f_90 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_do_free_buffers_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
