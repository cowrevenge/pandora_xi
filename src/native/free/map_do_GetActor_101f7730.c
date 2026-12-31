/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7730 */
#define XI_TYPED
#include "map_do_GetActor_101f7730.h"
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
uint32_t map_do_GetActor(uint32_t pnx_entry, struct o_1002d9a0_2 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_10014390_v526 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#else
    uint32_t l_14;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_10014390_v526 *t3;
    uint32_t *t4;
    uintptr_t t5;
    struct o_1000be50_v51 *t6;
    uintptr_t t7;
    struct o_100030c0_v14 *t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f773d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f7744;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f7754;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f775b;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f77cc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f77dd;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f77e5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f77ed;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f77f4;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f7800;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_101f7807;
        default:
            break;
    }
E_101f7730:;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_101f7744;
    }
    eax = g_104dfd98;
E_101f773d:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101f7744:;
E_101f7744:;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), edx, esi, out_eax, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_101f775b;
    }
    eax = t1;
    edx = t2;
E_101f7754:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f775b:;
E_101f775b:;
    *out_eax = (uintptr_t)(*((struct o_10014390_v526 **)esi));
    t3 = *((struct o_10014390_v526 **)esi);
    t4 = (uint32_t *)((uint32_t *)(XI_CALL_AT(-20, (uintptr_t)t3->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi))));
    t5 = *t4;
    t6 = (struct o_1000be50_v51 *)((struct o_1000be50_v51 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi))));
    t7 = t6->f_4;
    *out_eax = t7;
    t8 = (struct o_100030c0_v14 *)((struct o_100030c0_v14 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi))));
    t9 = t8->f_8;
    *out_eax = XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v526 **)esi))->f_1bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10014390_v526 **)esi));
    *out_eax = t5;
    *out_edx = t7;
    t10 = g_10631f24;
    t11 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    t12 = CheckFloorNumber(-36, t10, t5, t7, t9, (uintptr_t)((struct o_10014390_v526 **)esi), out_eax, out_edx, t5, t7, t9);
    t13 = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
    t14 = (uint32_t)(*out_edx);
    t15 = Yk_FindEntryIndex(t11, t12, 0u, 0u);
    t16 = (uintptr_t)((struct o_10001e70_v183 *)(*out_ecx));
    t17 = (uint32_t)(*out_edx);
    if (((int32_t)t15) >= 0)
    {
        eax = t15;
        edx = t17;
        goto L_101f7807;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = t11;
E_101f77cc:;
    *out_eax = eax;
    t18 = Yk_FindEntryIndex(esi, 0u, 0u, 0u);
    t19 = (uint32_t)(*out_edx);
    if (((int32_t)t18) >= 0)
    {
        eax = t18;
        edx = t19;
        goto L_101f7807;
    }
    eax = t18;
    edx = t19;
E_101f77dd:;
    if (arg1 == 0)
    {
        goto L_101f7800;
    }
E_101f77e5:;
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
        goto L_101f7800;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
    ecx = (uintptr_t)arg1;
L_101f77ed:;
E_101f77ed:;
    if (esi == (uint32_t)((int16_t)eax))
    {
        edx = (uint32_t)((int16_t)eax);
        goto L_101f7807;
    }
    edx = (uint32_t)((int16_t)eax);
E_101f77f4:;
    if (((struct o_10080d20_v71 *)ecx)[1].f_0 != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10080d20_v71 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
        goto L_101f77ed;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10080d20_v71 *)ecx)[1].f_0;
L_101f7800:;
E_101f7800:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_101f7807:;
E_101f7807:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef XiActorHandle_GetActor
#undef CheckFloorNumber
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define map_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) map_do_GetActor(((a0) == 0x101f773du ? 1u : (a0) == 0x101f7744u ? 2u : (a0) == 0x101f7754u ? 3u : (a0) == 0x101f775bu ? 4u : (a0) == 0x101f77ccu ? 5u : (a0) == 0x101f77ddu ? 6u : (a0) == 0x101f77e5u ? 7u : (a0) == 0x101f77edu ? 8u : (a0) == 0x101f77f4u ? 9u : (a0) == 0x101f7800u ? 10u : (a0) == 0x101f7807u ? 11u : 0u), (struct o_1002d9a0_2 *)(uintptr_t)(a1), (a2), (a3), (struct o_10014390_v526 **)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
