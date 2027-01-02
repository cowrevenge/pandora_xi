/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaMenuBuff_LBoxOnInitialUpdatePrimitive_10227970.h"
#include "CTkMenuCtrlData_SetCursolOffsetADD_1011aba0.h"
#include "CTkMenuCtrlData_SetCursolScale_1011ab50.h"
#include "KaComDataBuf_Open_10227900.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaMenuBuff_fn_10221920_10221920.h"

uintptr_t KaMenuBuff_LBoxOnInitialUpdatePrimitive(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10227970_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10227970_v23 *t8;
    uint32_t t9;
    *out_eax = (uintptr_t)g_106671bc->f_0;
    *out_edx = in_edx;
    t1 = g_106671bc->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->a_0[0].f_0, 0x12u, (uintptr_t)0u, (uintptr_t)g_106671bc, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10227970_v5 *)(*out_eax));
        t4 = (XI_AT(-36) KaMenuBuff_fn_10221920(0u, self, 0u, 0x24u, (uintptr_t)c_10227f70, (uintptr_t)c_10228080, 0u, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    ((struct o_10227970_0 *)self)->f_58 = 9u;
    *out_edx = t5;
    t6 = KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self);
    t7 = (*out_edx);
    t8 = ((struct o_10227970_0 *)self)->f_8;
    ((struct o_10227970_0 *)self)->f_374 = (uint16_t)0u;
    ((struct o_10227970_0 *)self)->f_376 = (uint8_t)1u;
    t8->f_69 = (uint8_t)0u;
    *out_edx = t7;
    (XI_AT(-20) CTkMenuCtrlData_SetCursolScale((struct o_1011ab50_0 *)((struct o_10227970_0 *)self)->f_8, 0x3f3d70a4u, (uintptr_t)((struct o_10227970_v5 *)(*out_eax)), (*out_edx), reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t9 = 0u;
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-24) CTkMenuCtrlData_SetCursolOffsetADD((struct o_1011ab50_0 *)((struct o_10227970_0 *)self)->f_8, 0xfffffffbu, 0xfffffffbu, (uintptr_t)((struct o_10227970_v5 *)(*out_eax)), (*out_edx), reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t12 = (*out_edx);
    KaComDataBuf_Open((struct o_10227900_0 *)self);
    eax = self + 0x268u;
    ecx = self + 0x290u;
L_102279eb:;
    *((uint16_t *)ecx) = (uint16_t)0xffffu;
    ((struct o_10227970_v41 *)eax)[104].f_0 = (uint8_t)0u;
    ((struct o_10227970_v41 *)eax)->f_0 = (uint8_t)0u;
    if (((int32_t)(((uint32_t)(((uintptr_t)((struct o_10227970_v41 *)eax) - self) / XI_BY(1, 8) * XI_BY(1, 4))) - 0x267u)) < 32)
    {
        eax = (uintptr_t)((((struct o_10227970_v41 *)eax) + (1)));
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        goto L_102279eb;
    }
    eax = (uintptr_t)((((struct o_10227970_v41 *)eax) + (1)));
    ((struct o_10227970_0 *)self)->f_288 = 0u;
    ((struct o_10227970_0 *)self)->f_28c = 0u;
    *out_edx = 0xfffffd98u - (uint32_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuBuff_LBoxOnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) KaMenuBuff_LBoxOnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
