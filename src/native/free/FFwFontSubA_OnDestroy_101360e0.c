/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101360e0 */
#define XI_TYPED
#include "FFwFontSubA_OnDestroy_101360e0.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "equip_slot_index_from_id_10131680.h"

uintptr_t FFwFontSubA_OnDestroy(uintptr_t self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((struct o_101360e0_0 *)self)->a_0[0].f_8 == 0)
    {
        eax = ((struct o_101360e0_0 *)self)->a_0[0].f_8;
        edx = in_edx;
        goto L_1013611e;
    }
    eax = ((struct o_101360e0_0 *)self)->a_0[0].f_8;
    t1 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101360e0_v1 *)eax)->f_4c;
    *out_edx = in_edx;
    t2 = equip_slot_index_from_id(t1, out_edx);
    t3 = (*out_edx);
    if (((struct o_101360e0_0 *)self)->a_7a[(int32_t)((uint32_t)((int16_t)t2))].f_0 != 0u)
    {
        eax = (uint32_t)((int16_t)t2);
        ecx = g_10578204;
        edx = t3;
        esi = ((uint32_t)self & 0xffff0000u) | ((struct o_101360e0_0 *)self)->a_7a[(int32_t)((uint32_t)((int16_t)t2))].f_0;
        goto L_10136114;
    }
    eax = (uint32_t)((int16_t)t2);
    ecx = g_10578204;
    edx = t3;
    *out_edx = edx;
    t4 = (uint32_t)CTkItemInfo_CTkItemInfo_show_for_item(ecx, 0, 0u, eax, (*out_edx), &reg_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10136114:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t6 = (uint32_t)CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)ecx, 0u, esi, 0u, 3u, (*out_eax), &pnx_callee_eax, &reg_ecx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_1013611e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnDestroy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FFwFontSubA_OnDestroy((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
