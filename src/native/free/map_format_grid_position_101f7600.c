/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7600 */
#define XI_TYPED
#include "map_format_grid_position_101f7600.h"
#include "YkWindows_GetEntryPosition_101f74f0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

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
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t map_format_grid_position(uint32_t arg1, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 (*(uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uintptr_t l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uint16_t l_14;
    uint16_t l_12;
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_1000be50_v51 *t11;
    uint32_t t12;
    struct o_100030c0_v14 *t13;
    uint32_t t14;
    struct o_10014390_v526 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10014390_v526 **t6;
    uintptr_t t7;
    struct o_10014390_v526 *t8;
    uint32_t *t9;
    if (g_104dfd98 == 0)
    {
        goto L_101f7725;
    }
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), edx, in_esi, out_eax, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101f7725;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_101f763c;
    }
    l_18 = 0u;
    *out_edx = edx;
    t4 = player_in_mog_house_or_nomad(0u, edx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        goto L_101f7725;
    }
    edx = t5;
L_101f763c:;
    l_18 = in_esi;
    l_1c = in_edi;
    *out_edx = edx;
    t6 = ((struct o_10014390_v526 **)XiActorHandle_GetActor(-32, (uintptr_t)(&g_1047d600), edx, in_esi, out_eax, out_edx));
    t7 = (*out_edx);
    *out_eax = (uintptr_t)(*t6);
    t8 = *t6;
    t9 = (uint32_t *)((uint32_t *)(XI_CALL_AT(-20, (uintptr_t)t8->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6)));
    l_10 = *t9;
    t10 = *t9;
    t11 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(-20, (uintptr_t)(*t6)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6)));
    t12 = t11->f_4;
    l_c = t12;
    *out_eax = t12;
    t13 = (struct o_100030c0_v14 *)((struct o_100030c0_v14 *)(XI_CALL_AT(-20, (uintptr_t)(*t6)->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6)));
    t14 = t13->f_8;
    l_8 = t14;
    *out_edx = (uintptr_t)(*t6);
    t15 = *t6;
    *out_eax = XI_CALL_AT(-20, (uintptr_t)t15->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
    t16 = (*out_edx);
    t17 = l_8;
    l_20 = t17;
    t18 = l_c;
    l_24 = t18;
    t19 = l_10;
    l_28 = t19;
    t20 = CheckFloorNumber(-36, g_10631f24, t19, t18, t17, in_esi, out_eax, out_edx, t19, t18, t17);
    l_20 = t17;
    l_24 = t19;
    l_28 = (uintptr_t)(&l_14);
    l_2c = (uintptr_t)(&l_12);
    l_30 = t20;
    t21 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    l_34 = t21;
    *out_ecx = t21;
    t22 = g_104dfd98;
    t23 = (XI_AT(-48) YkWindows_GetEntryPosition(&l_14, (uint32_t)t17, t21, t20, &l_12, (*out_eax), (uintptr_t)(&l_12), out_ecx, out_edx));
    t24 = (*out_ecx);
    t25 = (uint32_t)(*out_edx);
    if (((uint8_t)t23) == 0u)
    {
        ecx = t24;
        edx = t25;
        goto L_101f770a;
    }
    ecx = t24;
    t26 = ((uint32_t)(((int32_t)((((uint32_t)((int16_t)l_14)) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)l_14)) - 0x10u)) >> 0x1fu)) & 0x1fu)) - 0x10u)) >> 5u)) + 1u;
    l_18 = t26;
    t27 = ((uint32_t)(((int32_t)((((uint32_t)((int16_t)l_12)) + (((uint32_t)(((int32_t)(((uint32_t)((int16_t)l_12)) - 0x10u)) >> 0x1fu)) & 0x1fu)) - 0x10u)) >> 5u)) + 0x41u;
    l_1c = t27;
    l_20 = (uintptr_t)(&g_10384fec);
    l_24 = (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900));
    *out_eax = ((uint32_t)fn_10312031(-52, 0x0u, (*out_ecx), (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900)), (uintptr_t)(&g_10384fec), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900)), (uintptr_t)(&g_10384fec), t27, t26, ((uint32_t)l_12 << 16) | (uint32_t)l_14));
    return (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900));
L_101f770a:;
    l_18 = (uintptr_t)(&g_10384fe4);
    l_1c = (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900));
    *out_eax = ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900)), (uintptr_t)(&g_10384fe4), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900)), (uintptr_t)(&g_10384fe4), ((uint32_t)l_12 << 16) | (uint32_t)l_14, l_10, l_c));
    return (uintptr_t)(((struct o_10663798 *)&g_10662e98.f_900));
L_101f7725:;
    return 0u;
    return eax;
}

#undef XiActorHandle_GetActor
#undef CheckFloorNumber
#undef fn_10312031
#undef l_10
#undef l_12
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_format_grid_position(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) map_format_grid_position((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
