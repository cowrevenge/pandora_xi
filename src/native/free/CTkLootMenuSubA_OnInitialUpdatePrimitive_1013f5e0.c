/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f5e0 */
#define XI_TYPED
#include "CTkLootMenuSubA_OnInitialUpdatePrimitive_1013f5e0.h"

/* not converted yet: CTkMenuCtrlData_RePosition */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RePosition_10119110.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void CTkMenuCtrlData_RePosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RePosition(sp, ...) (CTkMenuCtrlData_RePosition)(__VA_ARGS__)
#endif
void CTkLootMenuSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_1013f5e0_1 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            goto E_1013f5f6;
        default:
            break;
    }
E_1013f5e0:;
    t1 = self->f_14;
    t2 = self->f_16;
    self->f_18 = (uint8_t)0u;
    t3 = (CTkMenuCtrlData_RePosition(-12, 0x0u, self->f_8, (uint32_t)((int16_t)t1), (uint32_t)((int16_t)t2), (uint32_t)((int16_t)t1), in_ebp, in_ebx, in_edi, (uint32_t)((int16_t)t2), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1013f5f6:;
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_RePosition

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) CTkLootMenuSubA_OnInitialUpdatePrimitive(((a0) == 0x1013f5f6u ? 1u : 0u), (struct o_1013f5e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
