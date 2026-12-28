/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f430 */
#define XI_TYPED
#include "CTkLootMenu_OnDrawCalc_1013f430.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"

/* not converted yet: CTkLootMenu_get_selected_item_id */
#ifdef XI_JUDGE32
#include "CTkLootMenu_get_selected_item_id_1013f030.h"
#define CTkLootMenu_get_selected_item_id(a0, a1) ((uintptr_t)(uint32_t)(CTkLootMenu_get_selected_item_id)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CTkLootMenu_get_selected_item_id(uintptr_t, uintptr_t);
#endif
/* not converted yet: CTkLootMenu_CTkLootMenu_DestroyMenu */
#ifdef XI_JUDGE32
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#ifdef XI_STACK
#define CTkLootMenu_CTkLootMenu_DestroyMenu(sp, a0, a2) ((uintptr_t)(uint32_t)(CTkLootMenu_CTkLootMenu_DestroyMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define CTkLootMenu_CTkLootMenu_DestroyMenu(sp, a0, a2) ((uintptr_t)(uint32_t)(CTkLootMenu_CTkLootMenu_DestroyMenu)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t CTkLootMenu_CTkLootMenu_DestroyMenu(uintptr_t, uintptr_t *);
#define CTkLootMenu_CTkLootMenu_DestroyMenu(sp, ...) (CTkLootMenu_CTkLootMenu_DestroyMenu)(__VA_ARGS__)
#endif
void CTkLootMenu_OnDrawCalc(struct o_1013f430_0 *self, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_1013f430_4 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_1013f430_4 *t3;
    struct o_1013f430_0 *t4;
    uint32_t t5;
    struct o_1013f430_0 *t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = (uintptr_t)self;
    t1 = g_10578214;
    t2 = (CTkLoot_GetCurLootSlotNo((struct o_1013f000_0 *)t1, out_eax), (uint32_t)(*out_eax));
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
    t5 = ((uint32_t)CTkLootMenu_get_selected_item_id((uintptr_t)ecx, (uint32_t)eax));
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
    t7 = CTkLootMenu_CTkLootMenu_DestroyMenu(-4, eax, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1013f455:;
    *out_edx = edx;
    return;
}

#undef CTkLootMenu_get_selected_item_id
#undef CTkLootMenu_CTkLootMenu_DestroyMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkLootMenu_OnDrawCalc((struct o_1013f430_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
