/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnDrawCalc_step_GetActor_10141070.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "XiActorHandle_GetActor_10081550.h"

void menu_mp_pmode_OnDrawCalc_step_GetActor(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0u) goto L_10141084;
    reg_esi = in_esi;
    { *out_eax = 0xffffffffu; return; }
L_10141084: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x70u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
        goto L_10141090;
    }
    reg_esi = in_esi;
    { *out_eax = 0xffffffffu; return; }
L_10141090: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi + 0x170u));
    if (t3 != 1u) goto L_101410a0;
    reg_esi = in_esi;
    { *out_eax = 3u; return; }
L_101410a0: ;
    { pnx_callee_eax = eax; *out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu)); *out_edx = edx; t4 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    if ((uint8_t)eax == 0u) goto L_101410ca;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t6 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
    eax = t6;
    if (eax == 0u) goto L_101410ca;
    t7 = (eax != esi) + 1u;
    reg_esi = in_esi;
    { *out_eax = t7; return; }
L_101410ca: ;
    reg_esi = in_esi;
    { *out_eax = 0u; return; }
}
