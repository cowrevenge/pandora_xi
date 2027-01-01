/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_is_item_menu_open_10131b40.h"
#include "CTkEquip_CloseEquip_101332d0.h"

uint32_t CTkEquip_CTkEquip_is_item_menu_open(struct CTkEquip *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
        goto L_10131b5a;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663740u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663740u));
        edx = in_edx;
        goto L_10131b5a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        goto L_10131b5a;
    }
    return (eax & 0xffffff00u) | 1u;
L_10131b5a: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = reg_esi; t1 = (CTkEquip_CloseEquip(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x4u), &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi), pnx_callee_eax); }
    return t1 & 0xffffff00u;
}
