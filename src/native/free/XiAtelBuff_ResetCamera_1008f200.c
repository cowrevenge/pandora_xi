/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f200 */
#define XI_TYPED
#include "XiAtelBuff_ResetCamera_1008f200.h"
#include "Camera_SetPosition_1001e760.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: Camera_SetTargetIfMoved */
#ifdef XI_JUDGE32
#include "Camera_SetTargetIfMoved_1001e780.h"
#ifdef XI_STACK
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define Camera_SetTargetIfMoved(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(Camera_SetTargetIfMoved)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t Camera_SetTargetIfMoved(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_SetTargetIfMoved(sp, ...) (Camera_SetTargetIfMoved)(__VA_ARGS__)
#endif
/* not converted yet: Camera_PlaceRelativeToActor */
#ifdef XI_JUDGE32
#include "Camera_PlaceRelativeToActor_10021680.h"
#ifdef XI_STACK
#define Camera_PlaceRelativeToActor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(Camera_PlaceRelativeToActor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define Camera_PlaceRelativeToActor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(Camera_PlaceRelativeToActor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t Camera_PlaceRelativeToActor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Camera_PlaceRelativeToActor(sp, ...) (Camera_PlaceRelativeToActor)(__VA_ARGS__)
#endif
void XiAtelBuff_ResetCamera(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1008f200_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = ((struct o_1008f200_v9 *)menu_fulllog_fn_101cc4f0());
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = g_104568fc;
    *out_edx = edx;
    t3 = g_104568fc;
    t4 = Camera_SetTargetIfMoved(-16, (uintptr_t)((struct o_10014cf0_v5 *)t3)->f_50, (uintptr_t)(&((struct o_1008f200_v9 *)eax)->p_4), reg_edi, reg_esi, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    edx = t5;
    esi = (uintptr_t)((struct o_1008f200_v9 *)eax);
    edi = (uintptr_t)(&((struct o_1008f200_v9 *)eax)->p_4);
    eax = t4;
    if (((struct o_1008f200_v9 *)esi)->f_a0 == 0)
    {
        goto L_1008f23b;
    }
    esi = (uintptr_t)((struct o_1008f200_v9 *)esi)->f_a0;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)Camera_PlaceRelativeToActor(-20, 0x0u, (uintptr_t)((struct o_10014cf0_v5 *)g_104568fc)->f_50, (uintptr_t)(&g_1035af40), (uintptr_t)((struct o_10084210_v18 *)esi), reg_ebx, reg_edi, edx, reg_esi, in_fswx, reg_ebx, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1008f23b:;
    {
        pnx_callee_eax = (*out_eax);
        (Camera_SetPosition((uintptr_t)((struct o_10014cf0_v5 *)g_104568fc)->f_50, edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef Camera_SetTargetIfMoved
#undef Camera_PlaceRelativeToActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_ResetCamera(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiAtelBuff_ResetCamera((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
