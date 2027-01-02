/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013d630 */
#define XI_TYPED
#include "menu_iteminfo_fn_1013d630_1013d630.h"
#include "CTkItemInfo_draw_name_row_1013d1f0.h"
#include "CTkItemInfo_draw_rows_step_mojishadow_1013d380.h"
#include "CTkItemInfo_draw_rows_step_mojishadow_a_1013d290.h"
#include "CTkItemInfo_draw_separator_1013d5f0.h"
#include "CTkItemInfo_draw_text_block_a_1013d440.h"
#include "CTkItemInfo_draw_text_block_b_1013d4d0.h"
#include "CTkItemInfo_draw_text_block_c_1013d560.h"

uintptr_t menu_iteminfo_fn_1013d630(uintptr_t self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t loc_4;
    if (((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380].a_0[0] != 0xffu)
    {
        goto L_1013d661;
    }
    eax = ((struct o_1013d630_0 *)self)->f_380 * 3u;
    if (((struct o_1013d630_0 *)self)->f_382 != 1u)
    {
        loc_4 = self;
        goto L_1013d74f;
    }
    reg_eax = XI_CALL_AT(0, (uintptr_t)c_1013cec0, 0x7u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
    return reg_eax;
L_1013d661:;
    edi = 0u;
    loc_4 = self;
L_1013d664:;
    if (((struct o_n22222 *)&((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380])->a_0[(int32_t)edi] != 1u)
    {
        eax = (((struct o_1013d630_0 *)self)->f_380 & 0xffffff00u) | ((struct o_n22222 *)&((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380])->a_0[(int32_t)edi];
        edx = edi + (((struct o_1013d630_0 *)self)->f_380 * 0xcu);
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((struct o_n22222 *)&((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380])->a_0[(int32_t)edi];
        if (((uint8_t)eax) < 0xau)
        {
            goto L_1013d6a7;
        }
        if (((uint8_t)eax) > 0x1du)
        {
            goto L_1013d6a7;
        }
        (XI_AT(-24) CTkItemInfo_draw_name_row(self, edi, loc_4, out_edx));
    }
    else
    {
        eax = (((struct o_1013d630_0 *)self)->f_380 & 0xffffff00u) | ((struct o_n22222 *)&((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380])->a_0[(int32_t)edi];
        edx = edi + (((struct o_1013d630_0 *)self)->f_380 * 0xcu);
        loc_4 = ((uint32_t)loc_4 & 0xffffff00u) | ((struct o_n22222 *)&((struct o_1013d630_0 *)self)->a_383[((struct o_1013d630_0 *)self)->f_380])->a_0[(int32_t)edi];
        XI_CALL_AT(-12, (uintptr_t)c_1013cec0, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    }
L_1013d744:;
    if (((int32_t)(edi + 1u)) < 12)
    {
        edi = edi + 1u;
        goto L_1013d664;
    }
L_1013d74f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)reg_eax;
L_1013d6a7:;
    if (((uint8_t)eax) < 0x1eu)
    {
        goto L_1013d6c1;
    }
    if (((uint8_t)eax) > 0x27u)
    {
        goto L_1013d6c1;
    }
    ((XI_AT(-24) CTkItemInfo_draw_rows_step_mojishadow_a((struct o_1013d290_0 *)self, loc_4, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), edi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    goto L_1013d744;
L_1013d6c1:;
    if (((uint8_t)eax) < 0x32u)
    {
        goto L_1013d6d8;
    }
    if (((uint8_t)eax) > 0x34u)
    {
        goto L_1013d6d8;
    }
    ((XI_AT(-24) CTkItemInfo_draw_rows_step_mojishadow(self, loc_4, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), edi, &pnx_callee_eax)), pnx_callee_eax);
    goto L_1013d744;
L_1013d6d8:;
    if (((uint8_t)eax) != 0x3cu)
    {
        if (((uint8_t)eax) != 0x3du)
        {
            if (((uint8_t)eax) != 0x3eu)
            {
                if (((uint8_t)eax) != 0x46u)
                {
                    if (((uint8_t)eax) != 0x47u)
                    {
                        if (((uint8_t)eax) != 0x48u)
                        {
                            if (((uint8_t)eax) == 0x50u)
                            {
                                (XI_AT(-20) CTkItemInfo_draw_separator(self, edi, eax, &reg_ecx, out_edx));
                            }
                        }
                        else
                        {
                            *out_esi = self;
                            (XI_AT(-24) CTkItemInfo_draw_text_block_c((struct o_1013d560_0 *)self, edi, 1u, eax, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &reg_ecx, out_edx));
                        }
                    }
                    else
                    {
                        *out_esi = self;
                        (XI_AT(-24) CTkItemInfo_draw_text_block_b((struct o_1013d4d0_0 *)self, edi, 1u, eax, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &reg_ecx, out_edx));
                    }
                }
                else
                {
                    *out_edi = edi;
                    (XI_AT(-24) CTkItemInfo_draw_text_block_a((struct o_1013d440_0 *)self, edi, 1u, eax, reg_ebx, (uint32_t)(*out_edi), &reg_ecx, out_edx));
                }
            }
            else
            {
                *out_esi = self;
                (XI_AT(-24) CTkItemInfo_draw_text_block_c((struct o_1013d560_0 *)self, edi, 0u, eax, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &reg_ecx, out_edx));
            }
        }
        else
        {
            *out_esi = self;
            (XI_AT(-24) CTkItemInfo_draw_text_block_b((struct o_1013d4d0_0 *)self, edi, 0u, eax, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &reg_ecx, out_edx));
        }
    }
    else
    {
        *out_edi = edi;
        (XI_AT(-24) CTkItemInfo_draw_text_block_a((struct o_1013d440_0 *)self, edi, 0u, eax, reg_ebx, (uint32_t)(*out_edi), &reg_ecx, out_edx));
    }
    goto L_1013d744;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_iteminfo_fn_1013d630(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_iteminfo_fn_1013d630((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
