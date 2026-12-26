/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

void KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = t2;
        esi = t1;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        edx = in_edx;
        esi = 0u;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, ecx), 0x10225c50u, 0x7fu, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (esi != 0u)
    {
        edx = t3;
        pnx_esp = pnx_sp0_src - 0x4u;
        CTkInputCtrl_SetTarget_P10CTkXiActorc(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), esi, 0u, 0u, 0u, 0u, edx, esi, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    return;
}
