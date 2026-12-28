/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100732c0 */
#define XI_TYPED
#include "YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper_100732c0.h"

/* not converted yet: YmResourceFile_Load_ileFPcP14YmResourceFile */
#ifdef XI_JUDGE32
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"
#ifdef XI_STACK
#define YmResourceFile_Load_ileFPcP14YmResourceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (YmResourceFile_Load_ileFPcP14YmResourceFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define YmResourceFile_Load_ileFPcP14YmResourceFile(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, ...) (YmResourceFile_Load_ileFPcP14YmResourceFile)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void YmResourceFile_Load_ileFPcP14YmResourceFile(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define YmResourceFile_Load_ileFPcP14YmResourceFile(sp, ...) (YmResourceFile_Load_ileFPcP14YmResourceFile)(__VA_ARGS__)
#endif
void YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(struct o_10003710_v53 *param_1, uintptr_t param_2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10354428;
    *out_edx = (*out_eax);
    uintptr_t iVar1;
    iVar1 = g_10354428;
    g_10354428 = g_10354428 + (-1);
    (YmResourceFile_Load_ileFPcP14YmResourceFile(-16, 0x0u, 0u, (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)param_1, param_2, iVar1, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((uintptr_t *)(*out_ecx)), (uintptr_t)param_1, param_2), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmResourceFile_Load_ileFPcP14YmResourceFile

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper((struct o_10003710_v53 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
