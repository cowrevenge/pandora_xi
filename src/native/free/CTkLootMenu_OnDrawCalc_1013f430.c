/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenu_OnDrawCalc_1013f430.h"
#include "CTkLootMenu_CTkLootMenu_DestroyMenu_1013f3a0.h"
#include "CTkLootMenu_get_selected_item_id_1013f030.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"

void CTkLootMenu_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = (uint32_t)(uintptr_t)(self);
    t1 = (XI_GLOBAL(uint32_t, 0x10578214u));
    t2 = (CTkLoot_GetCurLootSlotNo(t1, &pnx_callee_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t4) + (34)) != (uint16_t)t2)
    {
        eax = t2;
        edx = t4;
        goto L_1013f44e;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = CTkLootMenu_get_selected_item_id(XI_CAST(unsigned char *, ecx), eax);
    t6 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t6) + (28)) == (uint16_t)t5)
    {
        eax = t5;
        edx = t6;
        goto L_1013f455;
    }
    eax = t5;
    edx = t6;
L_1013f44e: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (CTkLootMenu_CTkLootMenu_DestroyMenu(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1013f455: ;
    *out_edx = edx;
    return;
}
