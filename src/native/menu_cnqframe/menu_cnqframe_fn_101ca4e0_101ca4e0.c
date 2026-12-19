/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca4e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#include "font_char_advance_width_101ca390.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

uint32_t menu_cnqframe_fn_101ca4e0(struct menu_cnqframe *self, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_101ca4e9;
    }
    eax = arg_0x4;
    return eax;
L_101ca4e9: ;
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        esi = 0u;
        goto L_101ca514;
    }
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = in_edx;
    esi = 0u;
L_101ca4f6: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = font_char_advance_width(t1);
    t5 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) != 0u)
    {
        ecx = arg_0x4;
        edx = t5;
        esi = esi + t4;
        goto L_101ca4f6;
    }
    esi = esi + t4;
L_101ca514: ;
    return esi;
    return eax;
}
