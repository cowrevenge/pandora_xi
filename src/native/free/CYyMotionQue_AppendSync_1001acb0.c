/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001acb0 */
#define XI_TYPED
#include "CYyMotionQue_AppendSync_1001acb0.h"

/* not converted yet: KzMotionQueList_AppendSync */
#ifdef XI_JUDGE32
#include "KzMotionQueList_AppendSync_1001ad00.h"
#ifdef XI_STACK
#define KzMotionQueList_AppendSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (KzMotionQueList_AppendSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#else
#define KzMotionQueList_AppendSync(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, ...) (KzMotionQueList_AppendSync)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30))
#endif
#else
extern void KzMotionQueList_AppendSync(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KzMotionQueList_AppendSync(sp, ...) (KzMotionQueList_AppendSync)(__VA_ARGS__)
#endif
/* not converted yet: KzMotionQueList_GetTail */
#ifdef XI_JUDGE32
#include "KzMotionQueList_GetTail_1001b1a0.h"
#define KzMotionQueList_GetTail(a0, a1) (KzMotionQueList_GetTail)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void KzMotionQueList_GetTail(uintptr_t, uintptr_t *);
#endif
uintptr_t CYyMotionQue_AppendSync(struct o_1001ac50_1 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, struct o_n16035 **arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uint32_t t1;
    struct o_1001acb0_v29 *t2;
    *out_edx = arg3;
    (KzMotionQueList_AppendSync(-40, 0x0u, (uintptr_t)self, (uintptr_t)arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, in_edi, in_esi, (uintptr_t)arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, arg2, arg3, arg4, arg5, 0u, arg7, arg8), pnx_callee_eax);
    t1 = (uint32_t)(*out_edx);
    t2 = (KzMotionQueList_GetTail((uintptr_t)self, &pnx_callee_eax), ((struct o_1001acb0_v29 *)pnx_callee_eax));
    if (t2 != 0)
    {
        eax = (uintptr_t)t2;
        ((struct o_1001acb0_v29 *)eax)->f_24 = arg7;
    }
    return eax;
}

#undef KzMotionQueList_AppendSync
#undef KzMotionQueList_GetTail

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_AppendSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) CYyMotionQue_AppendSync((struct o_1001ac50_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_n16035 **)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12))))
