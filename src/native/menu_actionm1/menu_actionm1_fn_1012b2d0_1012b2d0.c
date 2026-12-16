/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012b2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_actionm1_fn_1012b2d0_1012b2d0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "menu_actionm1_fn_1012af30_1012af30.h"

void menu_actionm1_fn_1012b2d0(struct menu_actionm1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if ((int32_t)arg_0x8 < 0) goto L_1012b2e0;
    eax = arg_0x8;
    if ((int32_t)eax < 8) goto L_1012b2e2;
L_1012b2e0: ;
    eax = 0u;
L_1012b2e2: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    esi = (uint32_t)(uintptr_t)(self) + 0x1cu;
    edi = (uint32_t)(uintptr_t)(self) + 0x36u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t1 = (self->field_0x53);
    self->field_0x53 = (uint8_t)(0u);
;
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    self->field_0x54 = (uint8_t)((uint8_t)t1);
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = eax * 3u;
        esi = 0x1036f390u + eax * 0xdu;
        edi = arg_0x4;
L_1012b315: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        arg_0x8 = (uint32_t)((uint8_t)t2);
        if ((uint8_t)t2 == 0x1cu) goto L_1012b350;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
        t3 = menu_actionm1_fn_1012af30(0u, edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), eax, ecx, edi, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t4 = in_ecx;
        t5 = machine_edx;
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
        }
        else
        {
            eax = t3;
            ecx = t4;
            t6 = arg_0x8;
            t7 = (self->field_0x53);
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t7 * 2u + 0x1cu), (uint16_t)((uint16_t)t6));
            t8 = (self->field_0x53);
            self->field_0x53 = (uint8_t)((uint8_t)(t8 + 1u));
;
            eax = (eax & 0xffffff00u) | (uint8_t)(t8 + 1u);
            ecx = (ecx & 0xffff0000u) | t6;
            edx = t7;
        }
        if ((self->field_0x53) < 0xdu)
        {
            eax = (eax & 0xffffff00u) | (self->field_0x53);
            esi = esi + 1u;
            goto L_1012b315;
        }
    }
L_1012b350: ;
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        goto L_1012b37b;
    }
    eax = (self->field_0x8);
    xi_st16(XI_PTR(unsigned char *, eax) + (88), (uint16_t)((self->field_0x53)));
    t9 = (self->field_0x8);
    arg_0x8 = (uint32_t)(0u);
    t10 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t9) + (76));
    arg_0x4 = (uint32_t)(t10);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t10;
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t9), in_af, in_cf, in_df, eax, in_ebp, in_ebx, t9, edi, t10, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, t10, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1012b37b: ;
    return;
}
