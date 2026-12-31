/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102098f0 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive_102098f0.h"

/* not converted yet: send_0x09B_chocobo_race_req_b */
#ifdef XI_JUDGE32
#include "send_0x09B_chocobo_race_req_b_100ec0e0.h"
#ifdef XI_STACK
#define send_0x09B_chocobo_race_req_b(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(send_0x09B_chocobo_race_req_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define send_0x09B_chocobo_race_req_b(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(send_0x09B_chocobo_race_req_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t send_0x09B_chocobo_race_req_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define send_0x09B_chocobo_race_req_b(sp, ...) (send_0x09B_chocobo_race_req_b)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
void YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive(struct o_102098f0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uintptr_t)((struct o_1012aa30_3 *)(*out_ecx));
    *out_eax = 0u;
    param_1->f_24 = 0;
    param_1->f_20 = 0;
    CTkMenuCtrlData_GetWindowLocate(-12, (uintptr_t)((struct o_1012aa30_3 *)(*out_ecx)), in_esi + 20u, 0u, in_esi + 20u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx);
    ((uint32_t)send_0x09B_chocobo_race_req_b(-20, (int)((int8_t)param_1->f_1c), (uintptr_t)c_102098d0, (uintptr_t)param_1, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

#undef send_0x09B_chocobo_race_req_b
#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkWndItemCtrlPlntSubD_OnInitialUpdatePrimitive((struct o_102098f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
