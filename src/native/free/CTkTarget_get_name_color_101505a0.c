/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101505a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_get_name_color_101505a0.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock_101577c0.h"
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"
#include "CTkTarget_get_name_color_step_GetPositionIfValid_10150610.h"

uint32_t CTkTarget_get_name_color(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u) goto L_101505fb;
    if (arg2 == 0u) goto L_101505fb;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (112));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (CTkSubWindow_call_helper_for_DrawPet_shared_step(t1, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    if (t1 == 0u) goto L_101505fb;
    edx = t4;
    ebx = t3;
    esi = t1;
    edi = t2;
    if (edi == 0u) goto L_101505fb;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (CTkInputCtrl_CTkInputCtrl_get_ptr_TargetLock((XI_GLOBAL(uint32_t, 0x1057876cu)), &pnx_callee_eax), pnx_callee_eax);
    t6 = CTkTarget_get_name_color_step_GetPositionIfValid(esi, edi, ebx, t5, arg3, arg4, arg5, 0u, (pnx_esp - 0x20u), esi, edi, t5, arg3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t6;
L_101505fb: ;
    return arg3;
    return 0u;
}
