/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136fb0 */
#define XI_TYPED
#include "CTkEventMsg_fn_10136fb0_10136fb0.h"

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
/* not converted yet: CTkEventMsg_OnInitialUpdatePrimitive */
#ifdef XI_JUDGE32
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#ifdef XI_STACK
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (CTkEventMsg_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (CTkEventMsg_OnInitialUpdatePrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkEventMsg_OnInitialUpdatePrimitive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEventMsg_OnInitialUpdatePrimitive(sp, ...) (CTkEventMsg_OnInitialUpdatePrimitive)(__VA_ARGS__)
#endif
uintptr_t CTkEventMsg_fn_10136fb0(struct o_10136fb0_0 *self, uint32_t final_edx, struct o_101177d0_v1050 *result, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (CTkEventMsg_OnInitialUpdatePrimitive(-8, (uintptr_t)self, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    uintptr_t this2 = (uintptr_t)self->f_8;
    *out_eax = CTkMenuCtrlData_GetDrawCtrlFrame(-8, this2, 0u, this2, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    result = (struct o_101177d0_v1050 *)(uintptr_t)*out_eax;
    if (result != 0)
    {
        result->f_44 = (uint8_t)((uint8_t)1u);
    }
    *out_esi = saved_esi;
    *out_edx = final_edx;
    return (uintptr_t)result;
    return 0u;
}

#undef CTkMenuCtrlData_GetDrawCtrlFrame
#undef CTkEventMsg_OnInitialUpdatePrimitive

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_fn_10136fb0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkEventMsg_fn_10136fb0((struct o_10136fb0_0 *)(uintptr_t)(a0), (a1), (struct o_101177d0_v1050 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
