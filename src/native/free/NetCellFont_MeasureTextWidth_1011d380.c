/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_MeasureTextWidth_1011d380.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uint32_t NetCellFont_MeasureTextWidth(unsigned char *self, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    if (arg_0x4 != 0u)
    {
        ebx = arg_0x4;
        goto L_1011d394;
    }
    return 0xffffffffu;
L_1011d394: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0x4 = (uint32_t)(0u);
    if ((uint8_t)t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        esi = 0u;
        loc_4 = 0u;
        goto L_1011d41e;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0u;
    loc_4 = 0u;
L_1011d3a3: ;
    if (arg_0x8 == 0u)
    {
        eax = arg_0x8;
        goto L_1011d3af;
    }
    eax = arg_0x8;
    if (esi >= eax) goto L_1011d41e;
L_1011d3af: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + esi)) != 4u)
    {
        edi = ebx + esi;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (menu_cnqframe_fn_1011c900(edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            edx = t4;
            t8 = xi_ld8(XI_PTR(unsigned char *, ebx + esi + 1u)) | xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t9 = font_usgaiji_shape_find(t8, ecx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            eax = t9;
            ecx = t9 + arg_0x4;
            edx = t10;
            esi = esi + 2u;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            t5 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t6 = font_usgaiji_shape_find(t5, ecx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t7 = (*out_edx);
            eax = t6;
            ecx = t6 + arg_0x4;
            edx = t7;
            esi = esi + 1u;
        }
        arg_0x4 = (uint32_t)(ecx);
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi));
        esi = esi + 1u;
    }
    if ((int16_t)arg_0x4 > (int16_t)arg3) goto L_1011d416;
    edx = (edx & 0xffff0000u) | arg_0x4;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + esi)) != 0u)
    {
        loc_4 = esi;
        goto L_1011d3a3;
    }
    loc_4 = esi;
L_1011d41e: ;
    if ((int16_t)arg_0x4 <= (int16_t)arg3)
    {
        eax = esi;
    }
    else
    {
        eax = arg_0x8;
    }
    return eax;
L_1011d416: ;
    arg_0x8 = (uint32_t)(loc_4);
    goto L_1011d41e;
    return eax;
}
