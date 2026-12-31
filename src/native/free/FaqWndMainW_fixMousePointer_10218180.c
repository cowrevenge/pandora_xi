/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218180 */
#define XI_TYPED
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"

/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#ifdef XI_STACK
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define YmMenuShape_Draw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_Draw(sp, ...) (YmMenuShape_Draw)(__VA_ARGS__)
#endif
uintptr_t FaqWndMainW_fixMousePointer(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = ((struct o_10218180_0 *)self)->f_2ac;
    if (((struct o_10218180_0 *)self)->f_2ac == 0)
    {
        eax = t1;
        loc_4 = t1;
        goto L_102182ed;
    }
    loc_4 = t1;
    if (((struct o_10218180_0 *)self)->f_2b0 == 0)
    {
        eax = ((struct o_10218180_0 *)self)->f_2b0;
        goto L_102182ed;
    }
    eax = ((struct o_10218180_0 *)self)->f_2b0;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t)arg2)));
        goto L_102182bd;
    }
    if (((struct o_10218180_0 *)self)->f_4a != 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10218180_0 *)self)->f_4a));
        goto L_102182bd;
    }
    if (((int32_t)(((uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_0)) + (((struct o_102167d0_14 *)arg1)->f_8 >> 1u))) < ((int16_t)((struct o_10218180_0 *)self)->f_52))
    {
        eax = (uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_2);
        goto L_102182b1;
    }
    eax = (uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_2);
    edx = ((uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_0)) + (((struct o_102167d0_14 *)arg1)->f_8 >> 1u);
    ebx = (uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_0);
    ebp = ((uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_2)) + 0xeu;
    edi = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_52);
    if (((int32_t)((uint32_t)edx)) > ((int32_t)(((uint32_t)edi) + ((struct o_10218180_0 *)self)->f_5a)))
    {
        goto L_102182b1;
    }
    if (((int32_t)eax) < ((int16_t)((struct o_10218180_0 *)self)->f_54))
    {
        goto L_102182b1;
    }
    edi = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_54);
    if (((int32_t)eax) > ((int32_t)(((uint32_t)edi) + ((struct o_10218180_0 *)self)->f_5c)))
    {
        goto L_102182b1;
    }
    if (((int32_t)((uint32_t)edx)) < ((int16_t)((struct o_10218180_0 *)self)->f_52))
    {
        goto L_102182b1;
    }
    edi = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_52);
    if (((int32_t)((uint32_t)edx)) > ((int32_t)((uint32_t)edi + ((struct o_10218180_0 *)self)->f_5a)))
    {
        goto L_102182b1;
    }
    if (((int32_t)ebp) < ((int16_t)((struct o_10218180_0 *)self)->f_54))
    {
        goto L_102182b1;
    }
    edx = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_54);
    if (((int32_t)ebp) > ((int32_t)((uint32_t)edx + ((struct o_10218180_0 *)self)->f_5c)))
    {
        goto L_102182b1;
    }
    if (((struct o_10218180_0 *)self)->f_2a8 == 0)
    {
        loc_24 = eax;
        goto L_1021829f;
    }
    edi = (uintptr_t)((struct o_10218180_0 *)self)->f_2a8;
    loc_24 = eax;
    t2 = (uint32_t)ebx + ((struct o_10218180_0 *)self)->f_3c;
    t3 = xi_divs(((struct o_10218180_0 *)self)->f_2c2 >> 2u, 6u);
    t4 = xi_mods(((struct o_10218180_0 *)self)->f_2c2 >> 2u, 6u);
    *out_eax = (uintptr_t)(*((uintptr_t **)edi));
    t5 = *((uintptr_t **)edi);
    t6 = YmMenuShape_Draw(-44, 0x0u, t5[(int32_t)t4], 0u, t2, loc_24, 0x80808080u, 0u, ebx, (uintptr_t)((uintptr_t **)edi), edx, in_esi, in_fswx, ebp, ebx, (uintptr_t)((uintptr_t **)edi), in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = xi_divs((uint16_t)(((struct o_10218180_0 *)self)->f_2c2 + 1u), 0x18u);
    t8 = xi_mods((uint16_t)(((struct o_10218180_0 *)self)->f_2c2 + 1u), 0x18u);
    ((struct o_10218180_0 *)self)->f_2c2 = (uint16_t)((uint16_t)t8);
    return t7;
L_1021829f:;
    *out_eax = eax;
    t9 = YmMenuShape_Draw(-44, 0x0u, loc_4, 0u, ebx, loc_24, 0x80808080u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t9;
L_102182b1:;
    ((struct o_10218180_0 *)self)->f_4a = (uint8_t)1u;
    return eax;
L_102182bd:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_10218332;
    }
    t10 = ((uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_2)) + 4u;
    *out_eax = eax;
    t11 = YmMenuShape_Draw(-44, 0x0u, eax, 0u, (uint32_t)((uint32_t)((int16_t)((struct o_102167d0_14 *)arg1)->f_0)), t10, 0x80808080u, 0u, ebx, edi, edx, in_esi, in_fswx, ebp, ebx, edi, in_esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t11;
L_102182ed:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_10218317;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    if (((struct o_10218180_0 *)self)->f_4a != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10218180_0 *)self)->f_4a;
        goto L_10218317;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10218180_0 *)self)->f_4a;
    *out_eax = (uint32_t)eax;
    t12 = (uint32_t)((uint32_t)((XI_AT(-36) FaqWndTextBox_DrawString(self, (uintptr_t)(&g_10353dfc), self + 0x52u, ebp, ebx, edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u));
    return t12;
L_10218317:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg3);
    }
    else
    {
        *out_eax = self + 0x52u;
        t13 = (uint32_t)((uint32_t)((XI_AT(-36) FaqWndTextBox_DrawString(self, (uintptr_t)(&g_103718b8), self + 0x52u, ebp, ebx, edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u));
        eax = t13;
    }
L_10218332:;
    return eax;
    return eax;
}

#undef YmMenuShape_Draw

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_fixMousePointer(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) FaqWndMainW_fixMousePointer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
