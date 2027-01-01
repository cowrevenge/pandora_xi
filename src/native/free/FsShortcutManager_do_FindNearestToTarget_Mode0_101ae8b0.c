/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ae8b0 */
#define XI_TYPED
#include "FsShortcutManager_do_FindNearestToTarget_Mode0_101ae8b0.h"
#include "CXiActor_FindNearestToTarget_Mode0_10083ec0.h"

/* not converted yet: CTkInputCtrl_SetTarget_P10CTkXiActorc */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#ifdef XI_STACK
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(CTkInputCtrl_SetTarget_P10CTkXiActorc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t CTkInputCtrl_SetTarget_P10CTkXiActorc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_SetTarget_P10CTkXiActorc(sp, ...) (CTkInputCtrl_SetTarget_P10CTkXiActorc)(__VA_ARGS__)
#endif
uint32_t FsShortcutManager_do_FindNearestToTarget_Mode0(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_1007a600_v12 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((XI_AT(-12) CXiActor_FindNearestToTarget_Mode0(0xffu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_1007a600_v12 *)pnx_callee_eax));
    t2 = (*out_edx);
    ((uint32_t)CTkInputCtrl_SetTarget_P10CTkXiActorc(-16, g_1057876c, (uintptr_t)t1, 0u, 0u, 0u, 0u, t2, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    return 1u;
    return 0u;
}

#undef CTkInputCtrl_SetTarget_P10CTkXiActorc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutManager_do_FindNearestToTarget_Mode0(a0, a1, a2) (XI_SP(a1) FsShortcutManager_do_FindNearestToTarget_Mode0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
