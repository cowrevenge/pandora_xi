/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190830 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t font_find_gaiji_shape_for_char(uintptr_t self, struct o_10190830_1 *arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1011c080_v47 *edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1->f_0_1 == 0u)
    {
        loc_4 = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0_1;
        ecx = self;
        edx = in_edx;
        esi = 0u;
        loc_4 = 0u;
    L_10190844:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))) == 0x7fu)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5)));
            goto L_10190890;
        }
        edi = (struct o_1011c080_v47 *)(((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5)));
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t1 = (menu_cnqframe_fn_1011c900((uintptr_t)edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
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
        t4 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)(*(uint8_t *)((unsigned char *)edi)))));
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-24) font_usgaiji_shape_find(t4, (*out_ecx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t6 = (*out_edx);
        eax = t5;
        ecx = (uint32_t)loc_4 + t5;
        edx = t6;
        esi = esi + 1u;
        loc_4 = (uint32_t)loc_4 + t5;
    L_10190893:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)esi) * XI_BY(1, 5))) != 0u)
        {
            goto L_10190844;
        }
    }
    return loc_4;
L_10190875:;
    t7 = (*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)esi))) | ((*(uint8_t *)((unsigned char *)edi)) << 8u);
    *out_edx = edx;
    t8 = (uint32_t)(XI_AT(-24) font_usgaiji_shape_find(t7, (*out_ecx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = t8;
    ecx = (uint32_t)loc_4 + t8;
    edx = t9;
    loc_4 = (uint32_t)loc_4 + t8;
L_10190890:;
    esi = esi + 2u;
    goto L_10190893;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_find_gaiji_shape_for_char(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) font_find_gaiji_shape_for_char((uintptr_t)(uintptr_t)(a0), (struct o_10190830_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
