/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnKeyDown_step_GetActor_10141730.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"

void menu_mp_pmode_OnKeyDown_step_GetActor(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10141755;
    }
    edx = t2;
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
L_10141755: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) == 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) - 1u;
        goto L_1014177a;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (112))) + (368)) - 1u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = xi_ld32(self + (8));
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t5, 1u, t4, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
L_1014177a: ;
    if ((XI_GLOBAL(uint32_t, 0x10487f81u)) == 0u) goto L_10141794;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    XiControlActor_SetAutoRunning(eax, edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10141794: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (89), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621940u))) + (89), (uint8_t)(1u));
    return;
}
