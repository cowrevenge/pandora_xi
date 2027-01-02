/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d2d0 */
#define XI_TYPED
#include "FaqHelp_LoadFromId_1021d2d0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_Reset_1021d270.h"

uintptr_t FaqHelp_LoadFromId(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = (FaqHelp_Reset((struct o_1021d270_0 *)self, self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if (((uint16_t)arg1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1021d319;
    }
    eax = t1;
    edx = t2;
    if (((uint16_t)arg1) != 0xffffu)
    {
        goto L_1021d302;
    }
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_14 = (uint16_t)((uint16_t)arg1);
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_4 = 9u;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_10 = (uint8_t)((uint8_t)arg2);
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1021d302:;
    *out_eax = (uint16_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-16) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, (uint16_t)arg1, reg_edi, (*out_edx), reg_esi, (void *)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_1021d320;
    }
    eax = t3;
    edx = t4;
L_1021d319:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1021d320:;
    t5 = ((struct o_1021d2d0_t3 *)eax)->f_4;
    ((struct o_1021d2d0_t3 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021d2d0_t3 *)eax)->f_1b3 + 1u));
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_4 = t5;
    t6 = ((struct o_1021d2d0_t3 *)eax)->f_14;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_8 = t6;
    t7 = ((struct o_1021d2d0_t3 *)eax)->f_1c;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_c = t7;
    t8 = ((struct o_1021d2d0_t3 *)eax)->f_2d;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_11 = (uint8_t)((uint8_t)t8);
    t9 = ((struct o_1021d2d0_t3 *)eax)->f_8;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_12 = (uint16_t)((uint16_t)t9);
    t10 = ((struct o_1021d2d0_t3 *)eax)->f_a;
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_16 = (uint16_t)((uint16_t)t10);
    ((struct o_1021d2d0_t3 *)eax)->f_1b3 = (uint8_t)((uint8_t)(((struct o_1021d2d0_t3 *)eax)->f_1b3 - 1u));
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_14 = (uint16_t)((uint16_t)arg1);
    ((struct o_1021d2d0_0 *)self)->a_0[0].f_10 = (uint8_t)((uint8_t)arg2);
    *out_edx = ((t6 | t8) & 0xffff0000u) | t10;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_LoadFromId(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FaqHelp_LoadFromId((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
