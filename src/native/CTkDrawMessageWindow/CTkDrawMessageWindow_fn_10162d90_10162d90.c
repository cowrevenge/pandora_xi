/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_fn_10162d90_10162d90.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"

void CTkDrawMessageWindow_fn_10162d90(struct CTkDrawMessageWindow *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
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
    t1 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t2 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t3 = (self->field_0x52);
    self->field_0x32 = (uint16_t)((uint16_t)(t1 - t2 - 0xa0u));
;
    if ((int16_t)(t1 - t2 - 0xa0u) > (int16_t)t3)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t3;
        self->field_0x32 = (uint16_t)((uint16_t)ecx);
;
    }
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t4 = CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u));
        t5 = in_ecx;
        t6 = machine_edx;
        t7 = (t5 & 0xffff0000u) | (uint16_t)((self->field_0x2a) - (self->field_0x26));
        t8 = (t6 & 0xffff0000u) | (uint16_t)((self->field_0x32) + 0xeu);
        t9 = (t4 & 0xffff0000u) | (self->field_0x26);
        t10 = (t9 & 0xffff0000u) | (self->field_0x24);
        (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x8)), XI_CAST(unsigned char *, t10), t9, t8, t7, 1u, 0u, 0u, 0u, 0u, 0u, ((uint32_t)(uintptr_t)self->field_0x8), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
