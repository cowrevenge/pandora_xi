/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_query_fn_1014e0f0_1014e0f0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"

uint32_t menu_query_fn_1014e0f0(struct menu_query *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(uintptr_t)self->field_0x8);
    t2 = (self->field_0x24);
    t3 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76));
    self->field_0x30 = (uint16_t)((uint16_t)arg1);
;
    if ((int16_t)arg1 >= 0)
    {
        ecx = t1;
        esi = t2;
        edi = (uint32_t)(int16_t)t3;
    }
    else
    {
        ecx = t1;
        esi = t2;
        edi = (uint32_t)(int16_t)t3;
        self->field_0x30 = (uint16_t)(0u);
;
    }
    if ((int16_t)(uintptr_t)(self->field_0x30) < (int32_t)esi)
    {
        edx = (uint32_t)(int16_t)(uintptr_t)(self->field_0x30);
    }
    else
    {
        self->field_0x30 = (uint16_t)((uint16_t)(esi - 1u));
;
        edx = esi - 1u;
    }
    if ((uint8_t)arg2 == 0u)
    {
        edx = (edx & 0xffff0000u) | (self->field_0x30);
        goto L_1014e16c;
    }
    edx = (edx & 0xffff0000u) | (self->field_0x30);
    self->field_0x32 = (uint16_t)((uint16_t)(edx - edi + 1u));
;
    if ((int32_t)((uint32_t)(int16_t)(edx - edi + 1u) + 3u) >= (int32_t)esi)
    {
        self->field_0x32 = (uint16_t)((uint16_t)(esi - 3u));
;
    }
    if ((int16_t)(uintptr_t)(self->field_0x32) >= 0) goto L_1014e1a0;
    self->field_0x32 = (uint16_t)(0u);
;
    t4 = ((edx & 0xffff0000u) | (uint16_t)((uint16_t)edx - (self->field_0x32))) + 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), t4, 0u, in_df, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_esp - 0xcu), t4, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    return (t5 & 0xffffff00u) | 1u;
L_1014e16c: ;
    if ((int16_t)edx >= (int16_t)(uintptr_t)(self->field_0x32))
    {
        esi = (esi & 0xffff0000u) | (self->field_0x32);
        goto L_1014e18c;
    }
    self->field_0x32 = (uint16_t)((uint16_t)edx);
;
    t6 = (edx & 0xffff0000u) + 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), t6, 0u, in_df, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_esp - 0xcu), t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    return (t7 & 0xffffff00u) | 1u;
L_1014e18c: ;
    if ((int32_t)((uint32_t)(int16_t)edx - (uint32_t)(int16_t)esi) >= 3)
    {
        self->field_0x32 = (uint16_t)((uint16_t)(edx - 2u));
;
    }
L_1014e1a0: ;
    t8 = ((edx & 0xffff0000u) | (uint16_t)((uint16_t)edx - (self->field_0x32))) + 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), t8, 0u, in_df, (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, esi, (pnx_esp - 0xcu), t8, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    return (t9 & 0xffffff00u) | 1u;
    return 0u;
}
