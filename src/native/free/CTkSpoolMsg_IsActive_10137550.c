/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137550 */
#define XI_TYPED
#include "CTkSpoolMsg_IsActive_10137550.h"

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
uintptr_t CTkSpoolMsg_IsActive(struct o_100030c0_v14 *self, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (self->f_8 == 0u)
    {
        eax = in_eax;
        goto L_1013756e;
    }
    ecx = self->f_8;
    t1 = CTkMenuCtrlData_GetDrawCtrlFrame(-4, ecx, eax, ecx, 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    if (t1 == 0)
    {
        eax = t1;
        goto L_1013756e;
    }
    eax = t1;
    if (((struct o_101177d0_v1050 *)eax)->f_44 == 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1050 *)eax)->f_44;
        goto L_1013756e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1050 *)eax)->f_44;
    if (((uint8_t)eax) == 1u)
    {
        goto L_1013756e;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013756e:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef CTkMenuCtrlData_GetDrawCtrlFrame

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSpoolMsg_IsActive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkSpoolMsg_IsActive((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
