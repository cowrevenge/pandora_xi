/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101360e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnDestroy_101360e0.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "equip_slot_index_from_id_10131680.h"

void FFwFontSubA_OnDestroy(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        edx = in_edx;
        goto L_1013611e;
    }
    eax = xi_ld32(self + (8));
    t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = equip_slot_index_from_id(t1, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t2 * 4u + 0x7au)) != 0u)
    {
        eax = (uint32_t)(int16_t)t2;
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = t3;
    esi = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t2 * 4u + 0x7au)));
        goto L_10136114;
    }
    eax = (uint32_t)(int16_t)t2;
    ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_10136114: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, ecx), esi, 0u, 3u, 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_1013611e: ;
    *out_edx = edx;
    return;
}
