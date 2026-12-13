/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6750_101a6750.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "macro_format_default_name_101a2980.h"

void menu_mcrselop_fn_101a6750(struct menu_mcrselop *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x20) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
            edx = in_edx;
        }
        else
        {
            ecx = (self->field_0x20);
            *out_edx = (self->field_0x1c);
            t1 = (self->field_0x6c);
            t2 = (self->field_0x1c);
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            t3 = XiTextInputContext_getString(XI_CAST(unsigned char *, ecx), 0u, 0u, t1 * 5u, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx);
            t4 = machine_edx;
            t5 = t2 + t1 * 0x14u;
            *out_edx = t4;
            t6 = (macro_format_default_name(0u, XI_CAST(unsigned char *, (self->field_0x14)), t5, t3, (uint32_t)(uintptr_t)((self->field_0x14)), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
    }
    if ((self->field_0x20) != 0u)
    {
        ecx = (self->field_0x20);
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (12))))(ecx, 1u);
        t10 = machine_edx;
        self->field_0x20 = (uint32_t)(0u);
;
        eax = t9;
        edx = t10;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, eax, (XI_GLOBAL(uint32_t, 0x10662da0u)), edx, &pnx_callee_eax), 0u);
    if ((self->field_0x8) != 0u)
    {
        eax = (self->field_0x8);
        xi_st8(XI_PTR(unsigned char *, eax) + (97), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (98), (uint8_t)(1u));
    }
    return;
}
