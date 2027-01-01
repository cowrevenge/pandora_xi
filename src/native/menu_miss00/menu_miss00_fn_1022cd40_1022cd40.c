/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022cd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_fn_1022cd40_1022cd40.h"
#include "CTkTitle_ClearTitleString_10150d40.h"
#include "CheckUse_i_shared_step_10101d00.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "menu_miss00_fn_1022c770_1022c770.h"

uint32_t menu_miss00_fn_1022cd40(struct menu_miss00 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((self->field_0x40) == 0u)
    {
        eax = (self->field_0x40);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (menu_miss00_fn_1022c770(XI_PTRP(uint32_t *, self), 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            t4 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (68));
            t5 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
            t6 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (10));
            *out_eax = t6;
            pnx_esp = pnx_sp0_src - 0x4u;
            t7 = CheckUse_i_shared_step(0x10485a30u, t6, t5, t4, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx));
            xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578474u))) + (32), (uint32_t)((uint16_t)t7));
            *out_eax = (uint16_t)t7;
            *out_edx = (XI_GLOBAL(uint32_t, 0x105781f8u));
            t8 = (XI_GLOBAL(uint32_t, 0x105781f8u));
            t9 = (KaHelpMes_ClearHelpMes(t8 + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = (CTkTitle_ClearTitleString((XI_GLOBAL(uint32_t, 0x1057847cu)), 2u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t12 = (*out_edx);
            self->field_0xbc = (uint8_t)(0u);
;
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return eax;
}
