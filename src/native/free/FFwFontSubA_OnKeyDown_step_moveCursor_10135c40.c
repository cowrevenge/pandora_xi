/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135c40 */
#define XI_TYPED
#include "FFwFontSubA_OnKeyDown_step_moveCursor_10135c40.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkEquip_do_moveCursor_10131840.h"
#include "equip_slot_index_from_id_10131680.h"

void FFwFontSubA_OnKeyDown_step_moveCursor(uintptr_t self, uintptr_t arg1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((struct o_10135c40_0 *)self)->a_0[0].f_1c_4 != 2u)
    {
        eax = ((struct o_10135c40_0 *)self)->a_0[0].f_1c_4;
        goto L_10135c5f;
    }
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)((struct o_101322b0_21 *)(*out_ecx)), arg1, 0u, &pnx_callee_eax, out_ecx, &reg_edx));
    }
    return;
L_10135c5f:;
    if (eax != 1u)
    {
        goto L_10135d5d;
    }
    if (((struct o_10135c40_0 *)self)->f_20_2 != 0u)
    {
        goto L_10135c84;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10135c40_0 *)self)->f_20_2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)((struct o_101322b0_21 *)(*out_ecx)), arg1, 0u, &pnx_callee_eax, out_ecx, &reg_edx));
    }
    return;
L_10135c84:;
    if (((int16_t)(*(uint16_t *)(((struct o_10135c40_0 *)self)->a_0[0].f_8 + 88))) < 0)
    {
        ebx = 0u;
        esi = (uint32_t)((int16_t)(*(uint16_t *)(((struct o_10135c40_0 *)self)->a_0[0].f_8 + 88)));
    }
    else
    {
        eax = ((uint32_t)((struct o_10135c40_0 *)self)->a_0[0].f_8 & 0xffff0000u) | (*(uint16_t *)(((struct o_10135c40_0 *)self)->a_0[0].f_8 + 76));
        esi = (uint32_t)((int16_t)(*(uint16_t *)(((struct o_10135c40_0 *)self)->a_0[0].f_8 + 88)));
        eax = (uint32_t)((int16_t)((uint32_t)eax));
        ebx = 0u;
    L_10135c98:;
        if (g_1036f744[(int32_t)ebx] == ((uint32_t)eax))
        {
            goto L_10135ca9;
        }
        if (((int32_t)(ebx + 1u)) <= ((int32_t)esi))
        {
            ebx = ebx + 1u;
            goto L_10135c98;
        }
        ebx = ebx + 1u;
    }
L_10135ca9:;
    if (((uint16_t)arg1) != 4u)
    {
        goto L_10135cfb;
    }
    if (((int32_t)((ebx + esi) - 1u)) <= ((int32_t)ebx))
    {
        goto L_10135d5d;
    }
    edi = (ebx + esi) - 1u;
L_10135cbf:;
    t1 = xi_divs(edi, esi);
    t2 = xi_mods(edi, esi);
    t3 = (t1 & 0xffff0000u) | g_1036f744[(int32_t)t2];
    *out_eax = t3;
    *out_ecx = self;
    t4 = equip_slot_index_from_id(t3, &reg_edx);
    t5 = (*out_ecx);
    if (((int16_t)t4) < 0)
    {
        goto L_10135cef;
    }
    eax = t4;
    ecx = t5;
    pf = PARITY((uint8_t)t4);
    zf = ((uint16_t)t4) == 0u;
    sf = ((int16_t)t4) < 0;
    if ((((struct o_10135c40_0 *)self)->f_20_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        goto L_10135d46;
    }
L_10135cef:;
    if (((int32_t)(edi - 1u)) > ((int32_t)ebx))
    {
        edi = edi - 1u;
        goto L_10135cbf;
    }
    return;
L_10135cfb:;
    if (((uint16_t)arg1) != 3u)
    {
        goto L_10135d5d;
    }
    if (((int32_t)(ebx + 1u)) >= ((int32_t)(ebx + esi)))
    {
        goto L_10135d5d;
    }
    ecx = self;
    edi = ebx + 1u;
    ebx = ebx + esi;
L_10135d0a:;
    t6 = xi_divs(edi, esi);
    t7 = xi_mods(edi, esi);
    t8 = ((uint32_t)ecx & 0xffff0000u) | g_1036f744[(int32_t)t7];
    *out_eax = t6;
    *out_ecx = self;
    t9 = equip_slot_index_from_id(t8, &reg_edx);
    t10 = (*out_ecx);
    if (((int16_t)t9) < 0)
    {
        ecx = t10;
        goto L_10135d3a;
    }
    eax = t9;
    ecx = t10;
    pf = PARITY((uint8_t)t9);
    zf = ((uint16_t)t9) == 0u;
    sf = ((int16_t)t9) < 0;
    if ((((struct o_10135c40_0 *)self)->f_20_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        goto L_10135d46;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
L_10135d3a:;
    if (((int32_t)(edi + 1u)) < ((int32_t)ebx))
    {
        edi = edi + 1u;
        goto L_10135d0a;
    }
    return;
L_10135d46:;
    t11 = xi_divs(edi, esi);
    t12 = xi_mods(edi, esi);
    t13 = (t11 & 0xffff0000u) | g_1036f744[(int32_t)t12];
    (XI_AT(-28) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, t13, 1u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &reg_edx));
L_10135d5d:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnKeyDown_step_moveCursor(a0, a1, a2, a3, a4) (XI_SP(a2) FFwFontSubA_OnKeyDown_step_moveCursor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
