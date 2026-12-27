/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190830 */
#define XI_TYPED
#include "font_find_gaiji_shape_for_char_10190830.h"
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
uintptr_t font_find_gaiji_shape_for_char(uintptr_t self, struct o_1011cf70_4 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint8_t *edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1->a_0[0] == 0u)
    {
        loc_4 = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->a_0[0];
        ecx = self;
        edx = in_edx;
        esi = 0u;
        loc_4 = 0u;
    L_10190844:;
        if (arg1->a_0[(int32_t)((uint32_t)esi)] == 0x7fu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | arg1->a_0[(int32_t)((uint32_t)esi)];
            goto L_10190890;
        }
        edi = &arg1->a_0[(int32_t)((uint32_t)esi)];
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = (menu_cnqframe_fn_1011c900((uintptr_t)edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            ecx = t2;
            edx = t3;
            goto L_10190875;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)(*edi))));
        *out_edx = edx;
        t5 = font_usgaiji_shape_find(-24, t4, ecx, esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        ecx = loc_4 + (uint32_t)t5;
        edx = t6;
        esi = (uint32_t)esi + 1u;
        loc_4 = loc_4 + (uint32_t)t5;
    L_10190893:;
        if (arg1->a_0[(int32_t)((uint32_t)esi)] != 0u)
        {
            goto L_10190844;
        }
    }
    return loc_4;
L_10190875:;
    t7 = arg1->a_1[(int32_t)((uint32_t)esi)] | ((*edi) << 8u);
    *out_edx = edx;
    t8 = font_usgaiji_shape_find(-24, t7, ecx, esi, &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    ecx = loc_4 + (uint32_t)t8;
    edx = t9;
    loc_4 = loc_4 + (uint32_t)t8;
L_10190890:;
    esi = (uint32_t)esi + 2u;
    goto L_10190893;
    return eax;
}

#undef font_usgaiji_shape_find

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_find_gaiji_shape_for_char(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) font_find_gaiji_shape_for_char((uintptr_t)(uintptr_t)(a0), (struct o_1011cf70_4 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
