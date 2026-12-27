/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5120 */
#define XI_TYPED
#include "YkMyroom_IsFurnitureInited_101d5120.h"

/* not converted yet: YkMyroom_YkMyroom_remove_all_furniture */
#ifdef XI_JUDGE32
#include "YkMyroom_YkMyroom_remove_all_furniture_101d5140.h"
#define YkMyroom_YkMyroom_remove_all_furniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22) (YkMyroom_YkMyroom_remove_all_furniture)((a0), (struct YkMyroom *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
extern void YkMyroom_YkMyroom_remove_all_furniture(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YkMyroom_IsFurnitureInited(uintptr_t param_1, struct o_101d5120_4 **in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_101d5120_4 *in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    struct o_101d5120_4 *pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (YkMyroom_YkMyroom_remove_all_furniture(0x0u, 0u, param_1, 1, (uintptr_t)in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_zf, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), *out_eax);
    *out_eax = (YkMyroom_YkMyroom_remove_all_furniture(0x0u, 0u, param_1, 9u, (uintptr_t)in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_zf, (uintptr_t)in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uintptr_t)&pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi), *out_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_IsFurnitureInited(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YkMyroom_IsFurnitureInited((uintptr_t)(uintptr_t)(a0), (struct o_101d5120_4 **)(uintptr_t)(a1), (a2), (a3), (struct o_101d5120_4 *)(uintptr_t)(a4), (a5), (a6), (a8), (a9))
