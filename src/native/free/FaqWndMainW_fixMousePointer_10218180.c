/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10218180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t FaqWndMainW_fixMousePointer(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t in_fswx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (684));
    if (xi_ld32(self + (684)) == 0u)
    {
        eax = t1;
        loc_4 = t1;
        goto L_102182ed;
    }
    loc_4 = t1;
    if (xi_ld32(self + (688)) == 0u)
    {
        eax = xi_ld32(self + (688));
        goto L_102182ed;
    }
    eax = xi_ld32(self + (688));
    if ((uint8_t)arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)arg2);
        goto L_102182bd;
    }
    if (xi_ld8(self + (74)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (74)));
        goto L_102182bd;
    }
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) >> 1u)) < (int16_t)xi_ld16(self + (82)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        goto L_102182b1;
    }
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + (xi_ld16(XI_PTR(unsigned char *, arg1) + (8)) >> 1u);
    ebx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    ebp = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) + 0xeu;
    edi = (uint32_t)(int16_t)xi_ld16(self + (82));
    if ((int32_t)edx > (int32_t)(edi + xi_ld16(self + (90)))) goto L_102182b1;
    if ((int32_t)eax < (int16_t)xi_ld16(self + (84))) goto L_102182b1;
    edi = (uint32_t)(int16_t)xi_ld16(self + (84));
    if ((int32_t)eax > (int32_t)(edi + xi_ld16(self + (92)))) goto L_102182b1;
    if ((int32_t)edx < (int16_t)xi_ld16(self + (82))) goto L_102182b1;
    edi = (uint32_t)(int16_t)xi_ld16(self + (82));
    if ((int32_t)edx > (int32_t)(edi + xi_ld16(self + (90)))) goto L_102182b1;
    if ((int32_t)ebp < (int16_t)xi_ld16(self + (84))) goto L_102182b1;
    edx = (uint32_t)(int16_t)xi_ld16(self + (84));
    if ((int32_t)ebp > (int32_t)(edx + xi_ld16(self + (92)))) goto L_102182b1;
    if (xi_ld32(self + (680)) == 0u)
    {
        loc_24 = eax;
        goto L_1021829f;
    }
    edi = xi_ld32(self + (680));
    loc_24 = eax;
    t2 = ebx + xi_ld16(self + (60));
    t3 = xi_divs(xi_ld16(self + (706)) >> 2u, 6u);
    t4 = xi_mods(xi_ld16(self + (706)) >> 2u, 6u);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t6 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4 * 4u + t5))), t2, loc_24, 0x80808080u, 0u, 0u, ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4 * 4u + t5))), edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t7 = xi_divs((uint16_t)(xi_ld16(self + (706)) + 1u), 0x18u);
    t8 = xi_mods((uint16_t)(xi_ld16(self + (706)) + 1u), 0x18u);
    xi_st16(self + (706), (uint16_t)((uint16_t)t8));
    return t7;
L_1021829f: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, loc_4), ebx, loc_24, 0x80808080u, 0u, 0u, ebp, ebx, loc_4, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return t9;
L_102182b1: ;
    xi_st8(self + (74), (uint8_t)(1u));
    return eax;
L_102182bd: ;
    if ((uint8_t)arg3 == 0u) goto L_10218332;
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) + 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t11 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)), t10, 0x80808080u, 0u, 0u, ebp, ebx, eax, edi, edx, in_esi, in_fswx, ebp, ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return t11;
L_102182ed: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_10218317;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    if (xi_ld8(self + (74)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (74));
        goto L_10218317;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (74));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t12 = (uint32_t)(uintptr_t)((FaqWndTextBox_DrawString(arg1, (uint32_t)(uintptr_t)(self), 0x10353dfcu, ebp, ebx, edi, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    return t12;
L_10218317: ;
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
    }
    else
    {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x52u);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t13 = (uint32_t)(uintptr_t)((FaqWndTextBox_DrawString(arg1, (uint32_t)(uintptr_t)(self), 0x103718b8u, ebp, ebx, edi, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u));
        eax = t13;
    }
L_10218332: ;
    return eax;
    return eax;
}
