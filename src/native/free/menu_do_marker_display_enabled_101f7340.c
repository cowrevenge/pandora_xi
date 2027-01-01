/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7340 */
#define XI_TYPED
#include "menu_do_marker_display_enabled_101f7340.h"
#include "Acter_TestFlagBit_10097e80.h"
#include "CheckFloorNumber_101811d0.h"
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
uintptr_t menu_do_marker_display_enabled(void *self, uintptr_t arg1, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    struct o_100213e0_2 *t10;
    uintptr_t t11;
    struct o_100030c0_v5 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10014390_v530 *t7;
    struct o_100013c0_t3 *t8;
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
    return eax;
L_101f7352:;
    t4 = arg_0x8;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(t4 == 0xfffffffeu))) << 0);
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
    t5 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx);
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
    *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)esi));
    t7 = *((struct o_10014390_v530 **)esi);
    t8 = (struct o_100013c0_t3 *)((struct o_100013c0_t3 *)(XI_CALL_AT(-20, (uintptr_t)t7->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u)));
    t9 = t8->f_0;
    t10 = (struct o_100213e0_2 *)((struct o_100213e0_2 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v530 **)esi))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u)));
    t11 = t10->f_4;
    *out_eax = t11;
    t12 = (struct o_100030c0_v5 *)((struct o_100030c0_v5 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v530 **)esi))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u)));
    t13 = t12->f_8;
    XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v530 **)esi))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 0u);
    t14 = (XI_AT(-36) CheckFloorNumber((struct o_101811d0_0 *)g_10631f24, t9, t11, t13, reg_esi, &pnx_callee_eax, out_edx));
    eax = t14;
L_101f73d6:;
    t15 = (uint32_t)arg_0x8;
    t16 = Yk_FindEntryIndex(arg1, eax, t15, reg_ebx);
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
    {
        pnx_callee_eax = (*out_eax);
        t22 = (Acter_TestFlagBit(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return t22;
L_101f7419:;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)arg3) == 0u);
}

#undef XiActorHandle_GetActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_marker_display_enabled(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_do_marker_display_enabled((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
