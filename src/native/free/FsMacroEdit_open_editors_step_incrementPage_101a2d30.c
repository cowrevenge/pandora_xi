/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2d30 */
#define XI_TYPED
#include "FsMacroEdit_open_editors_step_incrementPage_101a2d30.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

uint32_t FsMacroEdit_open_editors_step_incrementPage(struct o_101a2d30_0 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a2dec;
    }
    if (((int32_t)arg1) >= 40)
    {
        goto L_101a2dec;
    }
    t1 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t1, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    self->f_235f = (uint8_t)1u;
    edi = 0u;
L_101a2d70:;
    t2 = (uint32_t)(((int32_t)((((uint32_t)arg1 * 0x14u) + edi) - ((uint32_t)(((int32_t)(((uint32_t)arg1 * 0x14u) + edi)) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t2, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    t3 = (uint32_t)(((int32_t)(edi - ((uint32_t)(((int32_t)edi) >> 0x1fu)))) >> 1u);
    ((XI_AT(-28) FsMacroContainer_incrementPage((struct o_10043f00_0 *)self, t3, (uintptr_t)(&g_1034f7b4), 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    if (((int32_t)(edi + 2u)) < 20)
    {
        edi = edi + 2u;
        goto L_101a2d70;
    }
    t4 = (uint32_t)(((int32_t)(self->f_1dbc - ((uint32_t)(((int32_t)self->f_1dbc) >> 0x1fu)))) >> 1u);
    t5 = self->f_1dbc;
    self->f_235f = (uint8_t)0u;
    ((XI_AT(-28) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_10043f00_0 *)self, t4, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, reg_ebp, (uint32_t)reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    self->f_235e = (uint8_t)1u;
    eax = (uintptr_t)(&self->a_1dc6[(int32_t)((uint32_t)arg1)]);
    ecx = t6;
L_101a2ddb:;
    t7 = *((uint8_t *)eax);
    *(uint8_t *)(eax - ((intptr_t)(int32_t)((uint32_t)arg1 * 0x10u)) + 1414) = (uint8_t)((uint8_t)t7);
    if (((uint8_t)t7) != 0u)
    {
        eax = eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
        goto L_101a2ddb;
    }
    eax = eax + 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101a2dec:;
    return in_eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEdit_open_editors_step_incrementPage(a0, a1, a2, a3, a4) (XI_SP(a3) FsMacroEdit_open_editors_step_incrementPage((struct o_101a2d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
