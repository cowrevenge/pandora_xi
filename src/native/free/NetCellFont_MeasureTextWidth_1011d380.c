/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d380 */
#define XI_TYPED
#include "NetCellFont_MeasureTextWidth_1011d380.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

/* not converted yet: font_usgaiji_shape_find */
#ifdef XI_JUDGE32
#include "font_usgaiji_shape_find_1011cec0.h"
#ifdef XI_STACK
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define font_usgaiji_shape_find(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(font_usgaiji_shape_find)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t font_usgaiji_shape_find(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define font_usgaiji_shape_find(sp, ...) (font_usgaiji_shape_find)(__VA_ARGS__)
#endif
uint32_t NetCellFont_MeasureTextWidth(uintptr_t self, uintptr_t arg3, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    struct o_1011d380_4 *ebx;
    uintptr_t ecx;
    uint8_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_1011d380_4 *)arg_0x4) != 0)
    {
        ebx = ((struct o_1011d380_4 *)arg_0x4);
        goto L_1011d394;
    }
    return 0xffffffffu;
L_1011d394:;
    t1 = ebx->a_0[0];
    arg_0x4 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        ecx = self;
        esi = 0u;
        loc_4 = 0u;
        goto L_1011d41e;
    }
    ecx = self;
    edx = in_edx;
    esi = 0u;
    loc_4 = 0u;
L_1011d3a3:;
    if (arg_0x8 == 0u)
    {
        eax = arg_0x8;
        goto L_1011d3af;
    }
    eax = arg_0x8;
    if ((uint32_t)esi >= ((uint32_t)eax))
    {
        goto L_1011d41e;
    }
L_1011d3af:;
    if (ebx->a_0[(int32_t)((uint32_t)esi)] != 4u)
    {
        edi = &ebx->a_0[(int32_t)((uint32_t)esi)];
        *out_ecx = ecx;
        *out_edx = edx;
        t2 = (menu_cnqframe_fn_1011c900((uintptr_t)edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            edx = t4;
            t8 = ebx->a_1[(int32_t)((uint32_t)esi)] | ((*edi) << 8u);
            *out_edx = edx;
            t9 = font_usgaiji_shape_find(-24, t8, ecx, esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
            t10 = (*out_edx);
            eax = t9;
            ecx = (uint32_t)t9 + (uint32_t)arg_0x4;
            edx = t10;
            esi = (uint32_t)esi + 2u;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            t5 = ((uint32_t)eax & 0xffff0000u) | (*edi);
            *out_edx = edx;
            t6 = font_usgaiji_shape_find(-24, t5, ecx, esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
            t7 = (*out_edx);
            eax = t6;
            ecx = (uint32_t)t6 + (uint32_t)arg_0x4;
            edx = t7;
            esi = (uint32_t)esi + 1u;
        }
        arg_0x4 = ecx;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ebx->a_0[(int32_t)((uint32_t)esi)];
        esi = (uint32_t)esi + 1u;
    }
    if (((int16_t)(uint32_t)arg_0x4) > ((int16_t)(uint32_t)arg3))
    {
        goto L_1011d416;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | (uint32_t)arg_0x4;
    if (ebx->a_0[(int32_t)((uint32_t)esi)] != 0u)
    {
        loc_4 = (uint32_t)esi;
        goto L_1011d3a3;
    }
    loc_4 = (uint32_t)esi;
L_1011d41e:;
    if (((int16_t)arg_0x4) <= ((int16_t)arg3))
    {
        eax = (uint32_t)esi;
    }
    else
    {
        eax = arg_0x8;
    }
    return (uint32_t)eax;
L_1011d416:;
    arg_0x8 = loc_4;
    goto L_1011d41e;
    return (uint32_t)eax;
}

#undef font_usgaiji_shape_find

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MeasureTextWidth(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) NetCellFont_MeasureTextWidth((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
