/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb900 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "item_do_LoadItemDataNow_NOICON_a_101cb900.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"

uint32_t item_do_LoadItemDataNow_NOICON_a(uint32_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (g_104dfd98 == 0)
    {
        edx = in_edx;
        goto L_101cb931;
    }
    ecx = g_104dfd98;
    t1 = *(uint16_t *)((unsigned char *)ecx + XI_BY(0x9868, 0x98a0) + ((int32_t)arg1) * XI_BY(44, 48));
    *out_eax = arg1 * 0xbu;
    *out_edx = arg1 * 5u;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-12) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)g_10621808, t1, reg_edi, (*out_edx), reg_esi, (void *)reg_edi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        esi = (uintptr_t)(((unsigned char *)ecx + XI_BY(0x9868, 0x98a0) + ((int32_t)arg1) * XI_BY(44, 48)));
        goto L_101cb940;
    }
    edx = t3;
L_101cb931:;
    if (arg2 != 0)
    {
        *((uint8_t *)arg2) = (uint8_t)0xffu;
    }
    *out_edx = edx;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
L_101cb940:;
    t4 = ((struct o_1004e8d0_v10344 *)eax)->f_4;
    t5 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101cb900_v28 *)esi)->f_0;
    *out_eax = t5;
    *out_edx = t4;
    t6 = (uint32_t)CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(arg2, t5, t4, esi + 0x10u, out_edx);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_LoadItemDataNow_NOICON_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) item_do_LoadItemDataNow_NOICON_a((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
