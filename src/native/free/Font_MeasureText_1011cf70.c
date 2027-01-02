/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011cf70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Font_MeasureText_1011cf70.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t Font_MeasureText(uintptr_t self, uint32_t arg2, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_1011cf70_4 *ebx;
    uintptr_t ecx;
    struct o_1011cf70_v16 *edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (((struct o_1011cf70_4 *)arg_0x4) != 0)
    {
        ebx = ((struct o_1011cf70_4 *)arg_0x4);
        goto L_1011cf84;
    }
    return 0xffffffffu;
L_1011cf84:;
    t1 = ebx->f_0_1;
    arg_0x4 = 0u;
    if (((uint8_t)t1) == 0u)
    {
        edx = in_edx;
        goto L_1011cfee;
    }
    ecx = self;
    edx = in_edx;
    esi = 0u;
L_1011cf8e:;
    if (arg2 == 0u)
    {
        goto L_1011cf9a;
    }
    if (esi >= arg2)
    {
        goto L_1011cfee;
    }
L_1011cf9a:;
    if ((*(uint8_t *)((unsigned char *)ebx + ((int32_t)esi) * XI_BY(1, 5))) != 4u)
    {
        edi = (struct o_1011cf70_v16 *)(((unsigned char *)ebx + ((int32_t)esi) * XI_BY(1, 5)));
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t2 = (menu_cnqframe_fn_1011c900((uintptr_t)edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (((uint8_t)t2) == 0u)
        {
            edx = t4;
            t8 = (*(uint8_t *)((unsigned char *)ebx + 1 + ((int32_t)esi))) | ((*(uint8_t *)((unsigned char *)edi)) << 8u);
            *out_edx = edx;
            t9 = (uint32_t)(XI_AT(-20) font_usgaiji_shape_find(t8, (*out_ecx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
            t10 = (*out_edx);
            ecx = t9 + (uint32_t)arg_0x4;
            edx = t10;
            esi = esi + 2u;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            t5 = ((uint32_t)eax & 0xffff0000u) | (*(uint8_t *)((unsigned char *)edi));
            *out_edx = edx;
            t6 = (uint32_t)(XI_AT(-20) font_usgaiji_shape_find(t5, (*out_ecx), reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
            t7 = (*out_edx);
            ecx = t6 + (uint32_t)arg_0x4;
            edx = t7;
            esi = esi + 1u;
        }
        arg_0x4 = ecx;
    }
    else
    {
        esi = esi + 1u;
    }
    if ((*(uint8_t *)((unsigned char *)ebx + ((int32_t)esi) * XI_BY(1, 5))) != 0u)
    {
        goto L_1011cf8e;
    }
L_1011cfee:;
    *out_edx = edx;
    return arg_0x4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureText(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) Font_MeasureText((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
