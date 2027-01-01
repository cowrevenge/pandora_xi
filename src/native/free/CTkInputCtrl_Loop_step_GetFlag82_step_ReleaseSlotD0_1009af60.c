/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009af60 */
#define XI_TYPED
#include "CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0_1009af60.h"

/* not converted yet: XiAtelBuff_fn_100926c0 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_100926c0_100926c0.h"
#ifdef XI_STACK
#define XiAtelBuff_fn_100926c0(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_100926c0)((a0), (struct XiAtelBuff *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define XiAtelBuff_fn_100926c0(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_100926c0)((a0), (struct XiAtelBuff *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t XiAtelBuff_fn_100926c0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_fn_100926c0(sp, ...) (XiAtelBuff_fn_100926c0)(__VA_ARGS__)
#endif
void CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(struct o_1005e700_0 *param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t in_eax, struct o_1009af60_5 *in_ebx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ebx = (*out_ecx);
    uint32_t uVar1;
    if (((param_2 != 0) && ((param_1->f_138 >> 0x1a) & 1 == param_2)) && (param_3 != ((param_1->f_138 >> 0x16) & 0xf)))
    {
        XiAtelBuff_fn_100926c0(-16, 0x0u, (uintptr_t)in_ebx, in_eax, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi);
    }
    uVar1 = (uint32_t)((uint32_t)(((((uint32_t)param_2 << 0x1a) ^ param_1->f_138) & 0x4000000) ^ param_1->f_138));
    uVar1 = (((param_3 << 0x16) ^ uVar1) & 0x3c00000) ^ uVar1;
    param_1->f_138 = (uint32_t)((((param_4 << 0x1b) ^ uVar1) & 0x78000000) ^ uVar1);
    return;
}

#undef XiAtelBuff_fn_100926c0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CTkInputCtrl_Loop_step_GetFlag82_step_ReleaseSlotD0((struct o_1005e700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_1009af60_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
