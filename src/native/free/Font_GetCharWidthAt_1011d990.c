/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d990 */
#define XI_TYPED
#include "Font_GetCharWidthAt_1011d990.h"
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
uintptr_t Font_GetCharWidthAt(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100eb1b0_v3 *esi;
    struct o_100eb1b0_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = ((struct o_100eb1b0_v3 *)arg_0x4);
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = (menu_cnqframe_fn_1011c900((uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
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
    t5 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)esi->f_0)));
    arg_0x4 = t5;
    *out_edx = edx;
    return font_usgaiji_shape_find(-4, ecx, ecx, (uintptr_t)esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    return 0u;
L_1011d9b0:;
    t6 = ((esi->f_0 << 8u) | ((uint32_t)edx & 0xffff0000u)) | ((uint16_t)((uint32_t)((int8_t)esi->f_1)));
    t7 = esi->f_1;
    arg_0x4 = t6;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t7)));
    return font_usgaiji_shape_find(0, t6, t6, (uintptr_t)esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    return 0u;
}

#undef font_usgaiji_shape_find

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_GetCharWidthAt(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Font_GetCharWidthAt((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
