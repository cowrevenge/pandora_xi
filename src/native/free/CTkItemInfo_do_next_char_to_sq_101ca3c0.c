/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_do_next_char_to_sq_101ca3c0.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"
#include "mojishadow_10129f00.h"

uint32_t CTkItemInfo_do_next_char_to_sq(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t ebx;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    t1 = arg_0xc;
    arg_0xc = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        ebx = t1;
        esi = 0u;
        goto L_101ca3f1;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = t1;
    esi = 0u;
L_101ca3d3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t2 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), 0u, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    *out_edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = font_char_advance_width(t2, (pnx_sp0_src - 0x18u));
    t6 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0)) != 0u)
    {
        ecx = arg_0xc;
        edx = t6;
        esi = esi + t5;
        goto L_101ca3d3;
    }
    esi = esi + t5;
L_101ca3f1: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(int16_t)arg2));
    t7 = (uint32_t)(int16_t)arg1 - esi;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    pnx_esp = pnx_sp0_src - 0x10u;
    (mojishadow(t7, (uint32_t)(int16_t)arg2, ebx, 0u, arg4, (pnx_sp0_src - 0x24u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return esi + (uint32_t)(int16_t)arg1;
    return 0u;
}
