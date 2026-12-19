/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_button_draw_text_shadow_step_module_do_qsort_100fdfb0.h"
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"
#include "get_do_module_do_qsort_shared_step_100fdf20.h"

uint32_t menu_do_menu_button_draw_text_shadow_step_module_do_qsort(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    if ((uint8_t)arg1 == 0u)
    {
        eax = in_eax;
        goto L_100fdfff;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_100fdfff;
    }
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-60)));
    t1 = pnx_gcall(0x100fde80u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg3 == 0u)
    {
        eax = t1;
        ecx = t2;
    }
    else
    {
        edx = t3;
        xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-104)));
        t4 = get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), arg1);
        t5 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t4));
        eax = t4;
        ecx = t5;
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-96)));
    t6 = get_do_module_do_qsort_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), arg1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-100));
    *out_esi = xi_ld32(pnx_sp0 + (-104));
    return t6;
L_100fdfff: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
    return eax;
}
