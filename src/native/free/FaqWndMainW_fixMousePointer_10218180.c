/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218180 */
#define XI_TYPED
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t FaqWndMainW_fixMousePointer(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)arg2);
        goto L_102182bd;
    }
    if (((struct o_10218180_0 *)self)->f_4a != 0u)
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10218180_0 *)self)->f_4a;
        goto L_102182bd;
    }
    if (((int32_t)(((uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_0_2)) + (((struct o_10218180_1 *)arg1)->f_8_2 >> 1u))) < ((int16_t)((struct o_10218180_0 *)self)->f_52))
    {
        eax = (uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_2_2);
        goto L_102182b1;
    }
    eax = (uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_2_2);
    edx = ((uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_0_2)) + (((struct o_10218180_1 *)arg1)->f_8_2 >> 1u);
    ebx = (uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_0_2);
    ebp = ((uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_2_2)) + 0xeu;
    edi = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_52);
    if (((int32_t)edx) > ((int32_t)(((uint32_t)edi) + ((struct o_10218180_0 *)self)->f_5a)))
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
    if (((int32_t)edx) < ((int16_t)((struct o_10218180_0 *)self)->f_52))
    {
        goto L_102182b1;
    }
    edi = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_52);
    if (((int32_t)edx) > ((int32_t)(((uint32_t)edi) + ((struct o_10218180_0 *)self)->f_5a)))
    {
        goto L_102182b1;
    }
    if (((int32_t)ebp) < ((int16_t)((struct o_10218180_0 *)self)->f_54))
    {
        goto L_102182b1;
    }
    edx = (uint32_t)((int16_t)((struct o_10218180_0 *)self)->f_54);
    if (((int32_t)ebp) > ((int32_t)(edx + ((struct o_10218180_0 *)self)->f_5c)))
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
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-44) YmMenuShape_Draw(0u, t5[(int32_t)t4], 0u, t2, loc_24, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    t7 = xi_divs((uint16_t)(((struct o_10218180_0 *)self)->f_2c2 + 1u), 0x18u);
    t8 = xi_mods((uint16_t)(((struct o_10218180_0 *)self)->f_2c2 + 1u), 0x18u);
    ((struct o_10218180_0 *)self)->f_2c2 = (uint16_t)((uint16_t)t8);
    return t7;
L_1021829f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (XI_AT(-44) YmMenuShape_Draw(0u, loc_4, 0u, ebx, loc_24, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    return t9;
L_102182b1:;
    ((struct o_10218180_0 *)self)->f_4a = (uint8_t)1u;
    return eax;
L_102182bd:;
    if (((uint8_t)arg3) == 0u)
    {
        goto L_10218332;
    }
    t10 = ((uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_2_2)) + 4u;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-44) YmMenuShape_Draw(0u, eax, 0u, (uint32_t)((int16_t)((struct o_10218180_1 *)arg1)->f_0_2), t10, 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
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
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        reg_ecx = arg1;
        t12 = ((XI_AT(-36) FaqWndTextBox_DrawString(self, (uintptr_t)(&g_10353dfc), self + 0x52u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    return t12;
L_10218317:;
    if (((uint8_t)arg3) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg3);
    }
    else
    {
        *out_eax = self + 0x52u;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            reg_ecx = arg1;
            t13 = ((XI_AT(-36) FaqWndTextBox_DrawString(self, (uintptr_t)(&g_103718b8), self + 0x52u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
        }
        eax = t13;
    }
L_10218332:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_fixMousePointer(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) FaqWndMainW_fixMousePointer((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
