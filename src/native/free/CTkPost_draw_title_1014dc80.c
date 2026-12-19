/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_draw_title_1014dc80.h"
#include "CTkPost_draw_title_inner_step_1014dd00.h"
#include "CTkPost_draw_title_inner_step_a_1014dcd0.h"

void CTkPost_draw_title(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u) goto L_1014dcad;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x33u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((CTkPost_draw_title_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    (CTkPost_draw_title_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_1014dcad: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((CTkPost_draw_title_inner_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    (CTkPost_draw_title_inner_step((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
