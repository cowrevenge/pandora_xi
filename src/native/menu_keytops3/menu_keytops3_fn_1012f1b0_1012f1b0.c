/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012f1b0_1012f1b0.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t menu_keytops3_fn_1012f1b0(struct menu_keytops3 *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkDelivery_CTkDelivery_IsOpenDelivery(XI_PTRP(uint32_t *, self), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_1012f294;
    }
    eax = t1;
    edx = t2;
    if ((self->field_0x1b4) == 0x19u)
    {
        eax = (eax & 0xffff0000u) | (self->field_0x1b4);
        goto L_1012f201;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x1b4);
    if ((uint16_t)eax == 0x15u) goto L_1012f294;
    if ((uint16_t)eax == 0x16u) goto L_1012f294;
    if ((uint16_t)eax == 0x17u) goto L_1012f294;
    self->field_0x1b6 = (uint16_t)(0x18u);
;
    self->field_0x1b4 = (uint16_t)(0x15u);
;
    return (eax & 0xffffff00u) | 1u;
L_1012f201: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, 0u, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057824cu))) + (8));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t4, 1u, (XI_GLOBAL(uint32_t, 0x1057824cu)), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578248u))) + (8));
    t6 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t5, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
    *out_edx = t7;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, t6, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    t9 = (self->field_0x8);
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t9, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    edi = (uint32_t)(uintptr_t)(self) + 0x14u;
    eax = 0u;
    ecx = 0x68u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    self->field_0x1b4 = (uint16_t)((uint16_t)eax);
;
    self->field_0x1b6 = (uint16_t)(0x18u);
;
    self->field_0x1b8 = (uint16_t)(0x18u);
;
    self->field_0x1bc = (uint32_t)(0xffffffffu);
;
    self->field_0x1c0 = (uint32_t)(0xffffffffu);
;
    eax = 0xffffffffu;
L_1012f294: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
