/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_draw_title_1014dc80.h"
#include "CTkPost_draw_title_inner_step_1014dd00.h"
#include "CTkPost_draw_title_inner_step_a_1014dcd0.h"

void CTkPost_draw_title(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u) goto L_1014dcad;
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x33u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CTkPost_draw_title_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (pnx_sp0_src - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    (CTkPost_draw_title_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (pnx_sp0_src - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1014dcad: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)((CTkPost_draw_title_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    (CTkPost_draw_title_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
