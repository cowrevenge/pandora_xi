/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_CTkEquip_is_item_menu_open_10131b40.h"
#include "CTkEquip_CloseEquip_101332d0.h"

uint32_t CTkEquip_CTkEquip_is_item_menu_open(struct CTkEquip *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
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
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_10131b5a;
    }
    return (eax & 0xffffff00u) | 1u;
L_10131b5a: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkEquip_CloseEquip(XI_PTRP(uint32_t *, self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return t1 & 0xffffff00u;
    return eax;
}
