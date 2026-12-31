/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102687d0 */
#define XI_TYPED
#include "CBaseVideoWindow_GetTypeInfo_102687d0.h"

/* not converted yet: CBaseDispatch_GetTypeInfo */
#ifdef XI_JUDGE32
#include "CBaseDispatch_GetTypeInfo_10266bc0.h"
#ifdef XI_STACK
#define CBaseDispatch_GetTypeInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, ...) ((uintptr_t)(uint32_t)(CBaseDispatch_GetTypeInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define CBaseDispatch_GetTypeInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22, ...) ((uintptr_t)(uint32_t)(CBaseDispatch_GetTypeInfo)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t CBaseDispatch_GetTypeInfo(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CBaseDispatch_GetTypeInfo(sp, ...) (CBaseDispatch_GetTypeInfo)(__VA_ARGS__)
#endif
void CBaseVideoWindow_GetTypeInfo(uint32_t param_1, uint32_t param_2, void *param_3, struct o_10001e70_v183 *param_4, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_4;
    *out_ecx = (uintptr_t)param_3;
    *out_edx = param_2;
    *out_eax = ((uint32_t)CBaseDispatch_GetTypeInfo(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_3, param_1 + 0x10, param_1 + 0x10, param_2, in_ebp, (uintptr_t)param_4, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (uintptr_t)param_4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, param_1 + 0x10, param_1 + 0x10, param_2, (uintptr_t)param_3, (uintptr_t)param_4));
    return;
}

#undef CBaseDispatch_GetTypeInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_GetTypeInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) CBaseVideoWindow_GetTypeInfo((a0), (a1), (void *)(uintptr_t)(a2), (struct o_10001e70_v183 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
