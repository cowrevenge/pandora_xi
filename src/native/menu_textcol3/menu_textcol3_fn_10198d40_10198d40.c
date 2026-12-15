/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_textcol3_fn_10198d40_10198d40.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"
#include "menu_textcol3_fn_10199090_10199090.h"

void menu_textcol3_fn_10198d40(struct menu_textcol3 *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = (self->field_0x18);
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    t4 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x1c = (uint32_t)(t2);
;
    if (t4 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = t4;
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x40u;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self + 0x40u), 0u, machine_edx, 0u, (uint32_t)(uintptr_t)(self + 0x40u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        edx = t5;
    }
    if ((self->field_0x1c) == 0u)
    {
        eax = (self->field_0x1c);
    }
    else
    {
        eax = (self->field_0x1c);
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + (self->field_0x20) * 0x10u + 8u));
        t7 = (self->field_0x20);
        self->field_0x38 = (void *)(uintptr_t)(t6);
;
        t8 = (self->field_0x3a);
        t9 = (self->field_0x39);
        self->field_0x3c = (uint8_t)((uint8_t)t8);
;
        self->field_0x3e = (uint8_t)(((uint32_t)(uintptr_t)self->field_0x38));
;
        self->field_0x3d = (uint8_t)((uint8_t)t9);
;
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x3cu;
        *out_edx = (t6 & 0xffffff00u) | t9;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t10 = (menu_textcol3_fn_10199090(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x3cu), &pnx_callee_eax), 0u);
        t11 = machine_edx;
        self->field_0x38 = (void *)(uintptr_t)(t10);
;
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return;
}
