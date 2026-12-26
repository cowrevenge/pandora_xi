/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_GetCharWidthAt_1011d990.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

void Font_GetCharWidthAt(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (menu_cnqframe_fn_1011c900(t1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t4;
        esi = t1;
        goto L_1011d9b0;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
    t5 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    arg_0x4 = (uint32_t)(t5);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    font_usgaiji_shape_find(ecx, ecx, esi, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
L_1011d9b0: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) << 8u | (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    arg_0x4 = (uint32_t)(t6);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t7;
    font_usgaiji_shape_find(t6, t6, esi, pnx_esp, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
