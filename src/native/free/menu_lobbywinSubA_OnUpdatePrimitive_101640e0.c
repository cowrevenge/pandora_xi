/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101640e0 */
#define XI_TYPED
#include "menu_lobbywinSubA_OnUpdatePrimitive_101640e0.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)(__VA_ARGS__)
#endif
uintptr_t menu_lobbywinSubA_OnUpdatePrimitive(struct o_101640e0_0 *self, uintptr_t eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self;
    uintptr_t edx;
    eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)((struct o_101640e0_0 *)ecx)->f_18_2);
    edx = ((struct o_101640e0_0 *)ecx)->f_8;
    {
        uint16_t ax = (uint16_t)((uint32_t)eax);
        ax = (uint16_t)(ax + 1u);
        eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)ax);
    }
    ((struct o_10118980_0 *)edx)->f_4c = (uint16_t)((uint16_t)((uint32_t)eax));
    ecx = ((struct o_101640e0_0 *)ecx)->f_8;
    eax = (((uint32_t)eax) & 0xFFFF0000u) | ((uint32_t)((struct o_10118980_0 *)ecx)->f_4c);
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = ecx;
    *out_eax = CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(-8, 0x0u, ecx, eax, in_edi, edx, in_esi, in_edi, in_esi, eax, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax);
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywinSubA_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_lobbywinSubA_OnUpdatePrimitive((struct o_101640e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
