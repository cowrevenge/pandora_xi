/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f69d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_roomlist_fn_101f69d0_101f69d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void menu_roomlist_fn_101f69d0(struct menu_roomlist *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (80))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t1 = (*out_edx);
    t2 = ((uint32_t)(uintptr_t)self->field_0x8);
    self->field_0x46 = (uint8_t)((uint8_t)arg1);
;
    if (t2 == 0u)
    {
        eax = t2;
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (self->field_0x20);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t4 = YkWndList_GetCurPos(XI_PTRP(unsigned char *, self), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx);
        t5 = (*out_edx);
        if ((int32_t)t4 < (int16_t)t3)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = (in_edi & 0xffff0000u) | t3;
            t6 = (edi & 0xffff0000u) | (uint16_t)((uint16_t)edi - (self->field_0x1e));
            *out_ebx = arg1;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t7 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), t6, 0u, in_df, eax, in_ebp, in_ebx, ((uint32_t)(uintptr_t)self->field_0x8), edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, (*out_edx), in_esi, t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = ((uint32_t)(uintptr_t)self->field_0x8);
            self->field_0x24 = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, t8) + (76)));
;
            edx = t8;
        }
        if (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136));
            t9 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x20);
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t9));
            t10 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1e);
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t10));
            edx = t9;
        }
    }
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82)) < 0)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        goto L_101f6a46;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (82));
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    if ((int16_t)eax <= (int16_t)(uintptr_t)(self->field_0x20)) goto L_101f6a54;
L_101f6a46: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (77)) == 2u)
    {
        if ((uint8_t)arg1 != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, ecx) + (76), (uint8_t)(0u));
        }
    }
L_101f6a54: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
