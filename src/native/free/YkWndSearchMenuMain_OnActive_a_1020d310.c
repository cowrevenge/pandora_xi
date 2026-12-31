/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020d310 */
#define XI_TYPED
#include "YkWndSearchMenuMain_OnActive_a_1020d310.h"

/* not converted yet: YkWndSearchList_InitInfo */
#ifdef XI_JUDGE32
#include "YkWndSearchList_InitInfo_1020a600.h"
#ifdef XI_STACK
#define YkWndSearchList_InitInfo(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndSearchList_InitInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkWndSearchList_InitInfo(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(YkWndSearchList_InitInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkWndSearchList_InitInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_InitInfo(sp, ...) (YkWndSearchList_InitInfo)(__VA_ARGS__)
#endif
uintptr_t YkWndSearchMenuMain_OnActive_a(uint32_t in_eax, struct o_10204c60_10 *in_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx;
    if (g_10664494 == 0)
    {
        goto L_1020d32e;
    }
    ecx = g_10664494;
    if (arg_0x4 != 1u)
    {
        goto L_1020d32e;
    }
    arg_0x4 = 0u;
    return YkWndSearchList_InitInfo(0, (uintptr_t)in_edx, ecx, 0u, (uintptr_t)in_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
L_1020d32e:;
    return in_eax;
}

#undef YkWndSearchList_InitInfo

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuMain_OnActive_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndSearchMenuMain_OnActive_a((a0), (struct o_10204c60_10 *)(uintptr_t)(a1), (a3))))
