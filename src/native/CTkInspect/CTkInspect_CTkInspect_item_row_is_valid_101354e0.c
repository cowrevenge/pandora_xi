/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101354e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_item_row_is_valid_101354e0.h"
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "CTkInspect_item_row_is_valid_step_Set_a_10135400.h"
#include "CTkInspect_item_row_is_valid_step_Set_b_10135300.h"

uint32_t CTkInspect_CTkInspect_item_row_is_valid(struct CTkInspect *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 != 0u) goto L_101354ed;
    *out_edx = arg1;
    return in_eax & 0xffffff00u;
L_101354ed: ;
    if ((uint32_t)(int16_t)arg2 == 0u) goto L_10135514;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_1013550b;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_10135502;
    *out_edx = arg1;
    return (uint32_t)(int16_t)arg2 - 2u & 0xffffff00u;
L_10135502: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkInspect_item_row_is_valid_step_Set(XI_PTRP(unsigned char *, self), arg1, arg1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1013550b: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkInspect_item_row_is_valid_step_Set_a(XI_PTRP(unsigned char *, self), arg1, arg1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10135514: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = CTkInspect_item_row_is_valid_step_Set_b(0u, XI_PTRP(unsigned char *, self), arg1, arg1, in_esi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}
