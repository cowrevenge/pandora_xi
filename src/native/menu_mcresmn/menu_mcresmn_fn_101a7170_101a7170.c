/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcresmn_fn_101a7170_101a7170.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "macro_set_default_name_b_101a8990.h"

void menu_mcresmn_fn_101a7170(uint32_t pnx_entry, struct menu_mcresmn *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    ;
    switch (pnx_entry)
    {
    case 0x101a719au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mcresmn *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a719a;
    case 0x101a71a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mcresmn *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a71a1;
    case 0x101a71afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mcresmn *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a71af;
    case 0x101a71c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_mcresmn *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a71c3;
    case 0x101a71ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a71ce;
    default: break;
    }
E_101a7170:
    if ((uint8_t)arg1 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    else
    {
E_101a717b:
        if ((self->field_0x1c) == 0u)
        {
            eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
            edx = in_edx;
        }
        else
        {
            ecx = (self->field_0x1c);
E_101a7182:
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t1 = XiTextInputContext_getString(XI_CAST(unsigned char *, ecx), 0u, 0u, (in_eax & 0xffffff00u) | (uint8_t)arg1, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = (t1 & 0xffffff00u) | (self->field_0x20);
            t5 = (t2 & 0xffffff00u) | (self->field_0x24);
            *out_eax = t4;
            *out_edx = t3;
            t6 = (macro_set_default_name_b(XI_CAST(unsigned char *, (self->field_0x14)), t5, t4, t1, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
E_101a719a:
    if ((self->field_0x1c) != 0u)
    {
        ecx = (self->field_0x1c);
E_101a71a1:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t10 = (*out_edx);
        self->field_0x1c = (uint32_t)(0u);
;
        eax = t9;
        edx = t10;
    }
E_101a71af:
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiTextInputManager_textInputManagerOn((XI_GLOBAL(uint32_t, 0x10662da0u)), 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x8);
E_101a71c3:
        xi_st8(XI_PTR(unsigned char *, eax) + (97), (uint8_t)(1u));
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (98), (uint8_t)(1u));
    }
E_101a71ce:
    *out_esi = in_esi;
    return;
}
