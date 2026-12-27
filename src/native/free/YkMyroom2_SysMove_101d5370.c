/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5370 */
#define XI_TYPED
#include "YkMyroom2_SysMove_101d5370.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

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
void YkMyroom2_SysMove(uintptr_t self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((struct o_10199090_0 *)self)->f_0 == 0u)
    {
        goto L_101d5402;
    }
    *out_eax = in_eax;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (YkMyroom_fn_100a0080(eax, out_ecx, out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101d53ef;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    t4 = g_10480af0[(uint16_t)((uint32_t)eax)];
    t5 = ((struct o_1007a440_v17 *)g_10480af0[(uint16_t)((uint32_t)eax)])->f_a0;
    t6 = XiActorHandle_GetActor((uintptr_t)(&g_1047d600), edx, 0u, out_eax, out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t5 == 0)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d53d9;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t5;
    if (eax == 0)
    {
        goto L_101d53d9;
    }
    *out_edx = edx;
    t9 = YmScheduler_IsLoadedSchedulerMoving(ecx, 0x13aeu, 0x6e69616du, edi, eax, 0u, edi, edx, 0u, 0x13aeu, out_eax, out_edx, 0x13aeu, 0x6e69616du, edi, 0x13aeu);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        goto L_101d5402;
    }
    ecx = t10;
    edx = t11;
    t12 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_2;
    t13 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t13, t12, edx, out_eax, out_ecx, out_edx);
    ((struct o_10199090_0 *)self)->f_0 = (uint8_t)0u;
    return;
L_101d53d9:;
    t14 = ((uint32_t)eax & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_2;
    t15 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t15, t14, edx, out_eax, out_ecx, out_edx);
    ((struct o_10199090_0 *)self)->f_0 = (uint8_t)0u;
    return;
L_101d53ef:;
    t16 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_2;
    t17 = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10199090_0 *)self)->f_1;
    gcMyroomJobChangeSet((void *)(*out_ecx), t17, t16, edx, out_eax, out_ecx, out_edx);
    ((struct o_10199090_0 *)self)->f_0 = (uint8_t)0u;
L_101d5402:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom2_SysMove(a0, a1, a2, a3, a4, a5, a6) YkMyroom2_SysMove((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
