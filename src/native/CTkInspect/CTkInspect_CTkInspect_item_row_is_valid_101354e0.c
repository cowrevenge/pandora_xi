/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101354e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_item_row_is_valid_101354e0.h"
#include "CTkInspect_item_row_is_valid_step_Set_10135470.h"
#include "CTkInspect_item_row_is_valid_step_Set_a_10135400.h"
#include "CTkInspect_item_row_is_valid_step_Set_b_10135300.h"

uint32_t CTkInspect_CTkInspect_item_row_is_valid(struct CTkInspect *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = CTkInspect_item_row_is_valid_step_Set(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)(self), arg1, arg1, &pnx_callee_eax, &pnx_callee_edx);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
L_1013550b: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = CTkInspect_item_row_is_valid_step_Set_a(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)(self), arg1, arg1, &pnx_callee_eax, &pnx_callee_edx);
    t4 = in_edx;
    *out_edx = t4;
    return t3;
L_10135514: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = CTkInspect_item_row_is_valid_step_Set_b(0u, XI_PTRP(unsigned char *, self), arg1, in_eax, (uint32_t)(uintptr_t)(self), arg1, in_esi, arg1, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t6 = in_edx;
    *out_edx = t6;
    return t5;
    return 0u;
}
