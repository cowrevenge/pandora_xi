/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f430 */
#define XI_TYPED
#include "CTkLootMenu_OnDrawCalc_1013f430.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLootMenu_get_selected_item_id_1013f030.h"

/* not converted yet: CTkLoot_GetCurLootSlotNo */
#ifdef XI_JUDGE32
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#define CTkLoot_GetCurLootSlotNo(a0, a1) (CTkLoot_GetCurLootSlotNo)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkLoot_GetCurLootSlotNo(uintptr_t, uintptr_t *);
#endif
void CTkLootMenu_OnDrawCalc(struct o_1013f430_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_1013f430_4 *ecx;
    uintptr_t edx;
    struct o_1013f180_v7 *t1;
    uintptr_t t2;
    struct o_1013f430_4 *t3;
    struct o_1013f430_0 *t4;
    uint32_t t5;
    struct o_1013f430_0 *t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = (uintptr_t)self;
    t1 = g_10578214;
    t2 = (CTkLoot_GetCurLootSlotNo((uintptr_t)t1, out_eax), (*out_eax));
    t3 = ((struct o_1013f430_4 *)(*out_ecx));
    t4 = ((struct o_1013f430_0 *)(*out_edx));
    if (t4->f_22 != ((uint16_t)t2))
    {
        eax = t2;
        edx = (uintptr_t)t4;
        goto L_1013f44e;
    }
    eax = t2;
    ecx = t3;
    edx = (uintptr_t)t4;
    *out_edx = (uintptr_t)((struct o_1013f430_0 *)edx);
    t5 = CTkLootMenu_get_selected_item_id((struct o_1013f030_0 *)ecx, eax);
    t6 = ((struct o_1013f430_0 *)(*out_edx));
    if (t6->f_1c == ((uint16_t)t5))
    {
        eax = t5;
        edx = (uintptr_t)t6;
        goto L_1013f455;
    }
    eax = t5;
    edx = (uintptr_t)t6;
L_1013f44e:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, out_edx), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1013f455:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) CTkLootMenu_OnDrawCalc((struct o_1013f430_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
