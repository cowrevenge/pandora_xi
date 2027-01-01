/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd220 */
#define XI_TYPED
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "BlueMagicSetListMenu_do_C_101fdb40.h"
#include "YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a_101fdaf0.h"

uint32_t YkWndMapList_fn_101fd220(struct o_101fd220_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint8_t *t4;
    uint32_t t5;
    if (((int32_t)g_10663aa8) > ((int32_t)(((uint16_t)arg1) - 0x7080u)))
    {
        goto L_101fd247;
    }
    return (uint32_t)arg1 & 0xffffff00u;
L_101fd247:;
    self->f_32 = (uint16_t)((uint16_t)arg1);
    self->f_1e = (uint8_t)((uint8_t)arg2);
    t1 = (arg2 & 0xffffff00u) | (arg2 == 2u);
    self->f_1c = (uint16_t)0x60u;
    self->f_1f = (uint8_t)8u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YkWndTrackMenu_OnInitialUpdatePrimitive_shared_step_step_OnInitialUpdatePrimitive_shared_step_a((uintptr_t)self, (*out_edx), arg1, &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        self->f_36 = (uint8_t)((uint8_t)eax);
        t4 = &g_1065c828[(uint16_t)arg1];
        self->f_38 = t4;
        edx = (uintptr_t)t4;
    }
    *out_eax = eax;
    t5 = (XI_AT(-20) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)self, 0u, 0u));
    return (t5 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_fn_101fd220(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMapList_fn_101fd220((struct o_101fd220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
