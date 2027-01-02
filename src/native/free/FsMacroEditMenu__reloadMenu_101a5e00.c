/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5e00 */
#define XI_TYPED
#include "FsMacroEditMenu__reloadMenu_101a5e00.h"
#include "FsMacroContainer_getLine_101a1bd0.h"
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacroEditOne_get_active_modifier_key_101a44b0.h"
#include "XiTextInputContext_setString_101c5f30.h"

uintptr_t FsMacroEditMenu__reloadMenu(uintptr_t self, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_101a6350_18 **ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = (-(((uint8_t)(((struct o_101a5e00_0 *)self)->f_18->f_c - 1u)) != 0u)) & 0xau;
    t1 = ((struct o_101a5e00_0 *)self)->f_18->f_c;
    {
        pnx_callee_eax = in_eax;
        t2 = (FsMacroEditOne_get_active_modifier_key((struct o_101a4480_0 *)((struct o_101a5e00_0 *)self)->f_18, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    t4 = ((uint32_t)edx) + ((uint32_t)((int8_t)eax));
    reg_eax = (uint32_t)((int8_t)eax);
    *out_edx = (uint32_t)edx;
    t5 = (uintptr_t)FsMacroContainer_getName((struct o_101a1b90_0 *)((struct o_101a5e00_0 *)self)->f_14, t4, (*out_edx), out_edx);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    ebp = t4;
    reg_eax = eax;
    *out_edx = (uint32_t)edx;
    t7 = (XI_AT(-24) XiTextInputContext_setString((uintptr_t)((struct o_101a5e00_0 *)self)->a_2c[6], eax, 0u, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ebx = (struct o_101a6350_18 **)(self + 0x2cu);
    edi = 0u;
L_101a5e37:;
    reg_eax = (uint32_t)eax;
    *out_edx = edx;
    t9 = FsMacroContainer_getLine((struct o_101a1b90_0 *)((struct o_101a5e00_0 *)self)->f_14, ebp, edi, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    reg_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-24) XiTextInputContext_setString((uintptr_t)(*ebx), eax, 0u, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    if (((int32_t)((uint32_t)edi + 1u)) < 6)
    {
        ebx = ebx + (1);
        edi = (uint32_t)edi + 1u;
        goto L_101a5e37;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu__reloadMenu(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroEditMenu__reloadMenu((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
