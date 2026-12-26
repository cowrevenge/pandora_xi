/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_YkWndMapList_menu_prvdungp_101fcec0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"

uint32_t YkWndMapList_YkWndMapList_menu_prvdungp(struct YkWndMapList *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    self->field_0x14 = (uint8_t)((uint8_t)arg1);
;
    self->field_0x17 = (uint8_t)((uint8_t)arg9);
;
    self->field_0x18 = (uint16_t)((uint16_t)arg2);
;
    self->field_0x3c = (uint32_t)(arg3);
;
    self->field_0x40 = (uint32_t)(arg4);
;
    self->field_0x44 = (uint32_t)(arg5);
;
    self->field_0x48 = (uint32_t)(arg6);
;
    self->field_0x30 = (uint16_t)(0u);
;
    self->field_0x32 = (uint16_t)(0u);
;
    self->field_0x34 = (uint8_t)(0u);
;
    self->field_0x35 = (uint8_t)(0u);
;
    self->field_0x1a = (uint16_t)(0x60u);
;
    self->field_0x4c = (uint32_t)(arg7);
;
    self->field_0x50 = (uint32_t)(arg8);
;
    self->field_0x15 = (uint8_t)(0u);
;
    self->field_0x16 = (uint8_t)(0u);
;
    *out_ebx = 0u;
    *out_eax = arg8;
    *out_edx = arg7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385148u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10385148u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_ebx = 0u;
    t3 = (CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), 0x10u, 0xf0u, 8u, 0u, 0u, 0u, t2, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu))) + (8));
    t5 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t4, 0u, t4, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    return t5;
    return 0u;
}
