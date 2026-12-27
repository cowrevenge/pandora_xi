/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101423a0 */
#define XI_TYPED
#include "menu_mp_mnnm_OnDrawCalc_101423a0.h"

/* not converted yet: YmScheduler_IsLoadedSchedulerMoving */
#ifdef XI_JUDGE32
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#define YmScheduler_IsLoadedSchedulerMoving(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(YmScheduler_IsLoadedSchedulerMoving)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t YmScheduler_IsLoadedSchedulerMoving(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#define XiActorHandle_GetActor(a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuCtrlData_SetButtonStatus_wrapper_b */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360.h"
#define CTkMenuCtrlData_SetButtonStatus_wrapper_b(a0, a1, a2, a3, a5, a6) (CTkMenuCtrlData_SetButtonStatus_wrapper_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CTkMenuCtrlData_SetButtonStatus_wrapper_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void menu_mp_mnnm_OnDrawCalc(struct x_menu_lnowin *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_105782ab == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_105782ab;
        goto L_101423e6;
    }
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor((uintptr_t)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101423d2;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    t4 = YmScheduler_IsLoadedSchedulerMoving((uintptr_t)ecx, 0x113bdu, 0x72617473u, eax, eax, 0u, 0u, edx, 0u, 0x113bdu, &pnx_callee_eax, out_edx, 0x113bdu, 0x72617473u, eax, 0x113bdu);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_101423d9;
    }
    eax = t4;
    edx = t5;
L_101423d2:;
    g_105782ab = (uint8_t)0u;
L_101423d9:;
    *out_edx = edx;
    t6 = (CTkMenuCtrlData_SetButtonStatus_wrapper_b((uintptr_t)self, 0u, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_101423e6:;
    *out_edx = in_edx;
    t8 = (CTkMenuCtrlData_SetButtonStatus_wrapper_b((uintptr_t)self, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnDrawCalc(a0, a1, a2, a3, a4, a5) menu_mp_mnnm_OnDrawCalc((struct x_menu_lnowin *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
