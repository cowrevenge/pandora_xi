/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "item_index_is_none_1013e730.h"

uint32_t CTkItemInfo_CTkItemInfo_show_for_item(struct CTkItemInfo *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013e3a3;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (item_index_is_none(arg1, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1013e3a3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_1013e33f;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    if ((self->field_0x24) != xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = (eax & 0xffff0000u) | (self->field_0x24);
        goto L_1013e352;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x24);
    if ((self->field_0x26) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        goto L_1013e352;
    }
    ecx = (ecx & 0xffffff00u) | (self->field_0x26);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (CTkItemInfo_show_for_item_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    zf = (self->field_0x340) == t4;
L_1013e350: ;
    if (zf) goto L_1013e3aa;
L_1013e352: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    self->field_0x24 = (uint16_t)((uint16_t)t8);
;
    t9 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    self->field_0x26 = (uint8_t)((uint8_t)t9);
;
    self->field_0x348 = (uint32_t)(arg1 + 0x10u);
;
    t10 = (CTkItemInfo_show_for_item_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax);
    self->field_0x340 = (uint32_t)(t10);
;
    if (t10 == 0x12u)
    {
        self->field_0x340 = (uint32_t)(0u);
;
    }
    self->field_0x374 = (uint32_t)(0u);
;
    self->field_0x3a7 = (uint8_t)(0u);
;
    return (uint32_t)(eax);
L_1013e33f: ;
    if ((self->field_0x24) != xi_ld16(XI_PTR(unsigned char *, arg1) + (0)))
    {
        edx = (edx & 0xffff0000u) | (self->field_0x24);
        goto L_1013e352;
    }
    edx = (edx & 0xffff0000u) | (self->field_0x24);
    eax = (eax & 0xffffff00u) | (self->field_0x26);
    zf = (uint8_t)((self->field_0x26) - xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) == 0u;
    goto L_1013e350;
L_1013e3a3: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
L_1013e3aa: ;
    return (uint32_t)(eax);
}
