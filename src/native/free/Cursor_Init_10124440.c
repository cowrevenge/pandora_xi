/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124440 */
#define XI_TYPED
#include "Cursor_Init_10124440.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"
#include "ShapeMng_FindShape_10120450.h"

uintptr_t Cursor_Init(struct o_10124440_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_58 = 0u;
    self->f_5c = 0u;
    self->f_60 = 0u;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_70 = 0xc479c000u;
    self->f_4d = (uint8_t)0u;
    self->f_88 = (uint8_t)1u;
    self->f_8c = 0u;
    self->f_90 = 0u;
    self->f_94 = 0u;
    self->f_98 = 0u;
    self->f_9c = 0u;
    self->f_a2 = (uint16_t)0u;
    self->f_a4 = (uint16_t)0u;
    self->f_a0 = (uint8_t)0u;
    t1 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4)))) >> 0x1fu)))) >> 1u);
    self->f_4 = t1;
    self->f_c = t1;
    t2 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t3 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    self->f_4c = (uint8_t)0u;
    t4 = (uint32_t)(((int32_t)(((uint32_t)((int16_t)(t2 - t3))) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)(t2 - t3)))) >> 0x1fu)))) >> 1u);
    self->f_8 = t4;
    self->f_10 = t4;
    *out_edx = (uint32_t)(((int32_t)((uint32_t)((int16_t)(t2 - t3)))) >> 0x1fu);
    t5 = (XI_AT(-20) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036e6c8), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    self->f_40 = t5;
    self->f_44 = (uint16_t)0u;
    self->f_80 = 0x3f800000u;
    self->f_84 = (uint16_t)0u;
    if (((struct o_1036e4ec *)&g_1036e4e8.a_0[1])->f_0 != 0)
    {
        eax = t5;
        edx = t6;
    }
    else
    {
        ebp = (uintptr_t)(((struct o_1036e4ec *)&g_1036e4e8.a_0[1]));
        edi = (uintptr_t)(((struct o_1036e4ec *)&g_1036e4e8.a_0[1]));
    L_1012450a:;
        *out_edx = (uintptr_t)(&(((struct o_10124440_v23 *)edi) + (-1))->p_1c);
        t7 = (XI_AT(-24) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&(((struct o_10124440_v23 *)edi) + (-1))->p_1c), (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t8 = (*out_edx);
        ((struct o_10124440_v38 *)ebp)->f_0 = t7;
        if (((struct o_10124440_v23 *)edi)[1].f_0 == 0)
        {
            ebp = (uintptr_t)((((struct o_10124440_v23 *)edi) + (1)));
            edi = (uintptr_t)((((struct o_10124440_v23 *)edi) + (1)));
            goto L_1012450a;
        }
        eax = t7;
        edx = t8;
    }
    self->f_4e = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t9 = CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)self);
    t10 = (*out_edx);
    self->f_86 = (uint8_t)0u;
    self->f_87 = (uint8_t)0u;
    self->f_a6 = (uint16_t)0u;
    if (g_1045666c == 0)
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = g_1045666c;
        edx = t10;
        *out_edx = edx;
        ((XI_AT(-20) KO_MapLocation_fn_10009780((struct o_10009780_0 *)ecx, (*out_edx), 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t11 = (*out_edx);
        edx = t11;
    }
    (XI_AT(-24) CTkMouse_CTkMouse_SetMousePoint((struct o_10124700_0 *)self, (uintptr_t)(&self->f_4), reg_ebx, reg_edi, reg_esi, 0u, (uintptr_t)(&self->f_4), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = 0u;
    ecx = (uintptr_t)(&self->p_20);
L_10124563:;
    self->a_34[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    ((uint32_t *)ecx)[-1] = 0u;
    *((uint32_t *)ecx) = 0u;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (2));
        goto L_10124563;
    }
    self->f_a8 = 0u;
    self->f_ac = (uint8_t)0u;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_Init(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) Cursor_Init((struct o_10124440_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
