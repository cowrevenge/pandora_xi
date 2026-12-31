/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011ad50 */
#define XI_TYPED
#include "CTkMenuCtrlData_UpdateMenuFrameSize_forUS_1011ad50.h"

/* not converted yet: CTkMenuCtrlData_GetDrawCtrlFrame */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetDrawCtrlFrame)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetDrawCtrlFrame)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetDrawCtrlFrame(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetDrawCtrlFrame(sp, ...) (CTkMenuCtrlData_GetDrawCtrlFrame)(__VA_ARGS__)
#endif
void CTkMenuCtrlData_UpdateMenuFrameSize_forUS(struct o_1011ad50_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (*out_ecx);
    struct o_1011ad50_v10 *iVar1;
    struct o_1011ad50_v8 *iVar2;
    short sVar3;
    short sVar4;
    iVar2 = ((struct o_1011ad50_v8 *)CTkMenuCtrlData_GetDrawCtrlFrame(-8, (uintptr_t)param_1, in_eax, (*out_ecx), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    if (iVar2 != 0)
    {
        iVar1 = iVar2->f_8;
        sVar3 = ((int16_t)iVar1->f_26) - ((int16_t)iVar1->f_24);
        sVar4 = ((int16_t)iVar1->f_22) - ((int16_t)iVar1->f_20);
        iVar2->f_24 = (uint16_t)sVar3;
        iVar2->f_22 = (uint16_t)sVar4;
        param_1->f_3a_2 = (uint16_t)iVar2->f_1a;
        param_1->f_3e_2 = (uint16_t)(((int16_t)iVar2->f_1a) + sVar4);
        param_1->f_3c_2 = (uint16_t)iVar2->f_1c;
        param_1->f_40_2 = (uint16_t)(((int16_t)iVar2->f_1c) + sVar3);
    }
    return;
}

#undef CTkMenuCtrlData_GetDrawCtrlFrame

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_UpdateMenuFrameSize_forUS(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkMenuCtrlData_UpdateMenuFrameSize_forUS((struct o_1011ad50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
