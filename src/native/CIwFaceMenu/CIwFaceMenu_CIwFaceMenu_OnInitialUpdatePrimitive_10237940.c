/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10237940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwFaceMenu_CIwFaceMenu_OnInitialUpdatePrimitive_10237940.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uint32_t CIwFaceMenu_CIwFaceMenu_OnInitialUpdatePrimitive(struct CIwFaceMenu *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfu));
    xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (93), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (133), (uint8_t)(0u));
    t1 = (self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t1) + (134), (uint8_t)(0u));
    t2 = (self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t2) + (132), (uint8_t)(0u));
    *out_eax = t2;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t3 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xfu, 9u, 0u, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfu));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (self->field_0x8)), 0xfu, 0xau, 0u, (uint32_t)(uintptr_t)((self->field_0x8)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879d8u))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103879dcu))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t5 = (XI_GLOBAL(uint32_t, 0x103879d8u));
    t6 = (XI_GLOBAL(uint32_t, 0x103879dcu));
    t7 = (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, 1u, 0u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    *out_edx = t9;
    t10 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, (self->field_0x8)), t9, t8, t7, in_ebp, in_ebx, (uint32_t)(uintptr_t)((self->field_0x8)), in_edi, (*out_edx), in_esi, t7, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
    return 0u;
}
