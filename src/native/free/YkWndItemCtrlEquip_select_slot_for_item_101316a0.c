/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101316a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "equip_slot_index_from_id_10131680.h"

void YkWndItemCtrlEquip_select_slot_for_item(uintptr_t self, uintptr_t arg1, struct o_101306f0_t32 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t zf;
    ((struct o_101316a0_0 *)self)->f_20_2 = (uint16_t)0u;
    if (arg1 == 0)
    {
        goto L_10131766;
    }
    if (arg2 == 0)
    {
        goto L_10131766;
    }
    if (arg2->f_14d4 == 0)
    {
        goto L_10131766;
    }
    eax = (uintptr_t)arg2->f_14d4;
    ((struct o_101316a0_0 *)self)->f_20_2 = (uint16_t)(*((uint16_t *)eax));
    ecx = 0u;
    edx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1003ebf0_v275 *)arg1)->f_2;
L_101316e2:;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((uint16_t)ecx))) != ((uint8_t)edx))
    {
        goto L_101316f5;
    }
    eax = (uint16_t)ecx;
    if (((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 == arg3)
    {
        cf = (uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 < (uint32_t)arg3;
        pf = PARITY((uint8_t)((uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 - (uint32_t)arg3));
        zf = ((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 == arg3;
        sf = ((int32_t)((uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 - (uint32_t)arg3)) < 0;
        of = (((uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 ^ (uint32_t)arg3) & ((uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 ^ ((uint32_t)((struct o_101316a0_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0 - (uint32_t)arg3))) >> 0x1fu;
        goto L_101316fe;
    }
L_101316f5:;
    if (((uint16_t)((uint32_t)ecx + 1u)) < 0x10u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_101316e2;
    }
    ecx = (uint32_t)ecx + 1u;
L_10131709:;
    if (((struct o_101316a0_0 *)self)->f_20_2 == 0u)
    {
        goto L_10131766;
    }
    ebx = ((uint32_t)in_ebx & 0xffff0000u) | ((struct o_101316a0_0 *)self)->f_20_2;
    if (((int16_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58) < 0)
    {
        goto L_10131766;
    }
    eax = (uintptr_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    ebp = (uint32_t)((int16_t)(*(struct o_10118db0_1 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_58);
    edi = 0u;
L_1013171f:;
    t1 = ((uint32_t)ecx & 0xffff0000u) | g_1036f744[(int32_t)((uint32_t)edi)];
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    t2 = equip_slot_index_from_id(t1, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((int16_t)t2) < 0)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10131748;
    }
    eax = t2;
    ecx = t3;
    pf = PARITY((uint8_t)t2);
    zf = ((uint16_t)t2) == 0u;
    sf = ((int16_t)t2) < 0;
    if ((((uint16_t)ebx) & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
        edx = 1u << ((uint32_t)eax & 0x1fu);
        eax = (uint16_t)ebx;
        goto L_10131754;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
    edx = 1u << ((uint32_t)eax & 0x1fu);
    eax = (uint16_t)ebx;
L_10131748:;
    if (((int32_t)((uint32_t)edi + 1u)) <= ((int32_t)ebp))
    {
        edi = (uint32_t)edi + 1u;
        goto L_1013171f;
    }
    *out_edi = in_edi;
    return;
L_101316fe:;
    ((struct o_101316a0_0 *)self)->f_20_2 = (uint16_t)((uint16_t)(1u << ((uint32_t)ecx & 0x1fu)));
    edx = 1u << ((uint32_t)ecx & 0x1fu);
    goto L_10131709;
L_10131754:;
    t5 = (((uint32_t)ecx) & 0xffff0000u) | g_1036f744[(int32_t)((uint32_t)edi)];
    *out_edi = edi;
    (XI_AT(-28) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, t5, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
L_10131766:;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlEquip_select_slot_for_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) YkWndItemCtrlEquip_select_slot_for_item((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101306f0_t32 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
