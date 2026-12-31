/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7340 */
#define XI_TYPED
#include "menu_do_marker_display_enabled_101f7340.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"
#include "YkWindows_GetEntryCode_101f7480.h"
#include "Yk_FindEntryIndex_101f7430.h"

/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
/* not converted yet: CheckFloorNumber */
#ifdef XI_JUDGE32
#include "CheckFloorNumber_101811d0.h"
#ifdef XI_STACK
#define CheckFloorNumber(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(CheckFloorNumber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CheckFloorNumber(sp, a0, a1, a2, a3, a4, a6, a7, ...) ((uintptr_t)(uint32_t)(CheckFloorNumber)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CheckFloorNumber(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define CheckFloorNumber(sp, ...) (CheckFloorNumber)(__VA_ARGS__)
#endif
uintptr_t menu_do_marker_display_enabled(void *self, uintptr_t arg1, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_1007a1c0_v615 *t10;
    uintptr_t t11;
    struct o_100030c0_v14 *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10014390_v526 *t7;
    uint32_t *t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)KaMenuEvitem_fn_10087650(in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_101f7352;
    }
    eax = t1;
    return (uint32_t)eax;
L_101f7352:;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t4 == 0xfffffffeu);
    if (t4 == 0xfffffffeu)
    {
        eax = t4;
        goto L_101f73d6;
    }
    eax = t4;
    if (eax != 0xffffffffu)
    {
        goto L_101f73d6;
    }
    *out_edx = edx;
    t5 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), edx, esi, out_eax, out_edx);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        edx = t6;
        esi = t5;
        goto L_101f7380;
    }
    eax = t5;
    return (uint32_t)eax & 0xffffff00u;
L_101f7380:;
    *out_eax = (uintptr_t)(*((struct o_10014390_v526 **)esi));
    t7 = *((struct o_10014390_v526 **)esi);
    t8 = (uint32_t *)((uint32_t *)(XI_CALL_AT(-20, (uintptr_t)t7->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi)));
    t9 = *t8;
    t10 = (struct o_1007a1c0_v615 *)((struct o_1007a1c0_v615 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi)));
    t11 = t10->f_4;
    *out_eax = t11;
    t12 = (struct o_100030c0_v14 *)((struct o_100030c0_v14 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi)));
    t13 = t12->f_8;
    *out_eax = XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    t14 = CheckFloorNumber(-36, g_10631f24, t9, t11, t13, esi, out_eax, out_edx, t9, t11, t13);
    eax = t14;
L_101f73d6:;
    t15 = (uint32_t)arg_0x8;
    t16 = Yk_FindEntryIndex(arg1, eax, t15, 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t16) >= 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101f73f4;
    }
    eax = t16;
    return (uint32_t)eax & 0xffffff00u;
L_101f73f4:;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = YkWindows_GetEntryCode(eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0x180u)
    {
        eax = t19;
        goto L_101f7419;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
    if (eax == 0x17fu)
    {
        goto L_101f7419;
    }
    *out_eax = eax;
    t22 = (Acter_TestFlagBit(eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
    return t22;
L_101f7419:;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)arg3) == 0u);
    return eax;
}

#undef XiActorHandle_GetActor
#undef CheckFloorNumber

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_marker_display_enabled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_do_marker_display_enabled((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
