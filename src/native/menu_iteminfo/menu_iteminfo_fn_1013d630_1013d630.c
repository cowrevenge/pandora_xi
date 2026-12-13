/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013d630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013d630_1013d630.h"
#include "CTkItemInfo_draw_name_row_1013d1f0.h"
#include "CTkItemInfo_draw_rows_step_mojishadow_1013d380.h"
#include "CTkItemInfo_draw_rows_step_mojishadow_a_1013d290.h"
#include "CTkItemInfo_draw_separator_1013d5f0.h"
#include "CTkItemInfo_draw_text_block_a_1013d440.h"
#include "CTkItemInfo_draw_text_block_b_1013d4d0.h"
#include "CTkItemInfo_draw_text_block_c_1013d560.h"

void menu_iteminfo_fn_1013d630(struct menu_iteminfo *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u)) != 0xffu) goto L_1013d661;
    eax = (self->field_0x380) * 3u;
    if ((self->field_0x382) != 1u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_1013d74f;
    }
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1013cec0u)(eax, (uint32_t)(uintptr_t)(self), in_edx); return;
    return;
L_1013d661: ;
    edi = 0u;
    loc_4 = (uint32_t)(uintptr_t)(self);
L_1013d664: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u)) != 1u)
    {
        eax = ((self->field_0x380) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u));
        edx = edi + (self->field_0x380) * 0xcu;
        loc_4 = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u));
        if ((uint8_t)eax < 0xau) goto L_1013d6a7;
        if ((uint8_t)eax > 0x1du) goto L_1013d6a7;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        (CTkItemInfo_draw_name_row(XI_PTRP(unsigned char *, self), edi, loc_4, loc_4, &pnx_callee_edx), 0u);
    }
    else
    {
        eax = ((self->field_0x380) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u));
        edx = edi + (self->field_0x380) * 0xcu;
        loc_4 = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + (self->field_0x380) * 0xcu + 0x383u));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(void))(uintptr_t)0x1013cec0u)();
    }
L_1013d744: ;
    if ((int32_t)(edi + 1u) < 12)
    {
        edi = edi + 1u;
        goto L_1013d664;
    }
L_1013d74f: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1013d6a7: ;
    if ((uint8_t)eax < 0x1eu) goto L_1013d6c1;
    if ((uint8_t)eax > 0x27u) goto L_1013d6c1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkItemInfo_draw_rows_step_mojishadow_a(XI_PTRP(unsigned char *, self), edi, loc_4, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, 0u, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    goto L_1013d744;
L_1013d6c1: ;
    if ((uint8_t)eax < 0x32u) goto L_1013d6d8;
    if ((uint8_t)eax > 0x34u) goto L_1013d6d8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkItemInfo_draw_rows_step_mojishadow(XI_PTRP(unsigned char *, self), edi, loc_4, 0u, edi, 0u, edi, &pnx_callee_eax), 0u);
    goto L_1013d744;
L_1013d6d8: ;
    if ((uint8_t)eax != 0x3cu)
    {
        if ((uint8_t)eax != 0x3du)
        {
            if ((uint8_t)eax != 0x3eu)
            {
                if ((uint8_t)eax != 0x46u)
                {
                    if ((uint8_t)eax != 0x47u)
                    {
                        if ((uint8_t)eax != 0x48u)
                        {
                            if ((uint8_t)eax == 0x50u)
                            {
                                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                                (CTkItemInfo_draw_separator(XI_PTRP(unsigned char *, self), edi, eax, (uint32_t)(uintptr_t)(self), machine_edx), 0u);
                            }
                        }
                        else
                        {
                            *out_esi = (uint32_t)(uintptr_t)(self);
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                            (CTkItemInfo_draw_text_block_c(XI_PTRP(unsigned char *, self), edi, 1u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                        }
                    }
                    else
                    {
                        *out_esi = (uint32_t)(uintptr_t)(self);
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        (CTkItemInfo_draw_text_block_b(XI_PTRP(unsigned char *, self), edi, 1u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                    }
                }
                else
                {
                    *out_edi = edi;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                    (CTkItemInfo_draw_text_block_a(XI_PTRP(unsigned char *, self), edi, 1u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
                }
            }
            else
            {
                *out_esi = (uint32_t)(uintptr_t)(self);
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (CTkItemInfo_draw_text_block_c(XI_PTRP(unsigned char *, self), edi, 0u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            }
        }
        else
        {
            *out_esi = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (CTkItemInfo_draw_text_block_b(XI_PTRP(unsigned char *, self), edi, 0u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
    }
    else
    {
        *out_edi = edi;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkItemInfo_draw_text_block_a(XI_PTRP(unsigned char *, self), edi, 0u, eax, 0u, (uint32_t)(uintptr_t)(self), edi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    goto L_1013d744;
}
