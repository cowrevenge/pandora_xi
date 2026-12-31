/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102226a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_fn_102226a0_102226a0.h"
#include "KaLBoxItem_Draw_10222470.h"
#include "KaListBox_GetXY_10221be0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

uint32_t OnKeyDown_fn_102226a0(struct OnKeyDown *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t edi = in_edi;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if ((self->field_0x40) == 0u)
    {
        eax = (self->field_0x40);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x40);
        if ((int32_t)(uintptr_t)(self->field_0x44) <= 2)
        {
            edi = 0u;
        }
        else
        {
            edi = (self->field_0x20) + 0x10u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
            (KaListBox_GetXY(XI_PTRP(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            t1 = (self->field_0x68) + xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
            t2 = (self->field_0x6c) + xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
            *out_eax = (self->field_0x6c);
            *out_ecx = t1;
            *out_edx = t2;
            t3 = (self->field_0x6c);
            t4 = (menu_sortyn_fn_102225f0(0u, out_eax), (*out_eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
            *out_edx = t6;
            t7 = (KaLBoxItem_Draw(XI_CAST(uint32_t *, edi), t5, t6, t4, (pnx_sp0_src - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (menu_abisortw_fn_10221f50(0u, XI_PTRP(struct menu_abisortw *, self), in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}
