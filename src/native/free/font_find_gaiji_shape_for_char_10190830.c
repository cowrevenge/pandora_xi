/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t font_find_gaiji_shape_for_char(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        loc_4 = 0u;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = 0u;
        loc_4 = 0u;
L_10190844: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) == 0x7fu)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + esi));
            goto L_10190890;
        }
        edi = arg1 + esi;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (menu_cnqframe_fn_1011c900(edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            ecx = t2;
            edx = t3;
            goto L_10190875;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t5 = font_usgaiji_shape_find(t4, ecx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        ecx = loc_4 + t5;
        edx = t6;
        esi = esi + 1u;
        loc_4 = loc_4 + t5;
L_10190893: ;
        if (xi_ld8(XI_PTR(unsigned char *, arg1 + esi)) != 0u) goto L_10190844;
    }
    return loc_4;
L_10190875: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi + 1u)) | xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = font_usgaiji_shape_find(t7, ecx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    ecx = loc_4 + t8;
    edx = t9;
    loc_4 = loc_4 + t8;
L_10190890: ;
    esi = esi + 2u;
    goto L_10190893;
    return eax;
}
