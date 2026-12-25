/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101352c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_EndLine_101352c0.h"
#include "CTkInspect_EndLine_step_GetItemDataMenber_10135190.h"
#include "CTkInspect_EndLine_step_assign_next_row_index_10135270.h"
#include "FFwFont_dtor_10135230.h"

void CTkInspect_CTkInspect_EndLine(struct CTkInspect *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101352e2;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_101352da;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101352f1;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkInspect_EndLine_step_assign_next_row_index(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return;
L_101352da: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = FFwFont_dtor((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_101352e2: ;
    *out_eax = arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (CTkInspect_EndLine_step_GetItemDataMenber(XI_PTRP(unsigned char *, self), arg3, arg4, 0u, arg3, 0u, (pnx_esp - 0xcu), arg3, arg4, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_101352f1: ;
    *out_edx = edx;
    return;
}
