/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor_10225c10.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

void KaMenuAbilitySelSubA_OnKeyDown_step_GetTargetActor(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), machine_edx, &pnx_callee_edx);
        t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    CTkInputCtrl_SetTargetActionCallBack(XI_CAST(unsigned char *, ecx), 0x10225c50u, 0x7fu, edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    t3 = machine_edx;
    if (esi != 0u)
    {
        edx = t3;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        CTkInputCtrl_SetTarget_P10CTkXiActorc(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), esi, 0u, 0u, 0u, (XI_GLOBAL(uint32_t, 0x1057876cu)), 0u, edx, esi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }
    return;
}
