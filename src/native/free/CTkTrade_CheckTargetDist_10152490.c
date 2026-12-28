/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152490 */
#define XI_TYPED
#include "CTkTrade_CheckTargetDist_10152490.h"

/* not converted yet: CXiActor_IsWithinRadius */
#ifdef XI_JUDGE32
#include "CXiActor_IsWithinRadius_10084100.h"
#ifdef XI_STACK
#define CXiActor_IsWithinRadius(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(CXiActor_IsWithinRadius)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (a7)))
#else
#define CXiActor_IsWithinRadius(sp, a0, a1, a2, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(CXiActor_IsWithinRadius)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (a7)))
#endif
#else
extern uintptr_t CXiActor_IsWithinRadius(uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t);
#define CXiActor_IsWithinRadius(sp, ...) (CXiActor_IsWithinRadius)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneCharID */
#ifdef XI_JUDGE32
#include "gcZoneCharID_100fc510.h"
#define gcZoneCharID(a0) ((uintptr_t)(uint32_t)(gcZoneCharID)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t gcZoneCharID(uintptr_t *);
#endif
/* not converted yet: CTkTrade_AddSystemMessage */
#ifdef XI_JUDGE32
#include "CTkTrade_AddSystemMessage_10151ad0.h"
#ifdef XI_STACK
#define CTkTrade_AddSystemMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (CTkTrade_AddSystemMessage)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CTkTrade_AddSystemMessage(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) (CTkTrade_AddSystemMessage)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CTkTrade_AddSystemMessage(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkTrade_AddSystemMessage(sp, ...) (CTkTrade_AddSystemMessage)(__VA_ARGS__)
#endif
uint32_t CTkTrade_CheckTargetDist(uint32_t pnx_entry, void *self, struct o_10152490_2 *arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015249d;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524aa;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524b4;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524bc;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524c1;
        case 6:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524c3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524c8;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524d0;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524db;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524e6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_101524f3;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152500;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015250a;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152514;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015251c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152528;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015252f;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152534;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152569;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1015256e;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10152577;
        default:
            break;
    }
E_10152490:;
    if (arg1->f_4 == 0)
    {
        eax = arg1->f_4;
        goto L_101524c1;
    }
E_1015249d:;
    if (g_10480af0[(int32_t)((uint32_t)arg1->f_0)] == 0)
    {
        eax = g_10480af0[(int32_t)((uint32_t)arg1->f_0)];
        goto L_101524c1;
    }
    eax = g_10480af0[(int32_t)((uint32_t)arg1->f_0)];
E_101524aa:;
    t1 = ((struct o_10152490_v89 *)eax)->f_210;
    if (((uint16_t)t1) == 0u)
    {
    E_101524bc:;
        edi = (uint32_t)eax + 0x7cu;
    }
    else
    {
    E_101524b4:;
        edi = (uint32_t)eax + 0x214u;
    }
L_101524c3:;
E_101524c3:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = gcZoneCharID(out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_101524c8:;
    if (eax == 0)
    {
        goto L_1015256e;
    }
E_101524d0:;
    if (((struct o_1000be50_v51 *)eax)->f_4 == 0u)
    {
        ecx = ((struct o_1000be50_v51 *)eax)->f_4;
        goto L_1015256e;
    }
E_101524db:;
    if (arg1->f_4 == 0)
    {
        ecx = arg1->f_4;
        goto L_1015256e;
    }
E_101524e6:;
    if (g_10480af0[(int32_t)(*((uint32_t *)eax))] == 0)
    {
        ecx = g_10480af0[(int32_t)(*((uint32_t *)eax))];
        goto L_1015256e;
    }
    ecx = g_10480af0[(int32_t)(*((uint32_t *)eax))];
E_101524f3:;
    if (g_10480af0[(int32_t)((uint32_t)arg1->f_0)] == 0)
    {
        eax = g_10480af0[(int32_t)((uint32_t)arg1->f_0)];
        edx = arg1->f_0;
        goto L_1015256e;
    }
    eax = g_10480af0[(int32_t)((uint32_t)arg1->f_0)];
    edx = arg1->f_0;
E_10152500:;
    if (((struct o_1005e540_0 *)ecx)->f_a0 == 0u)
    {
        ecx = ((struct o_1005e540_0 *)ecx)->f_a0;
        goto L_1015256e;
    }
    ecx = ((struct o_1005e540_0 *)ecx)->f_a0;
E_1015250a:;
    if (((struct o_10152490_v116 *)eax)->f_a0 == 0)
    {
        eax = ((struct o_10152490_v116 *)eax)->f_a0;
        goto L_1015256e;
    }
    eax = ((struct o_10152490_v116 *)eax)->f_a0;
E_10152514:;
    if (((uint8_t)arg2) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_10152534;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
E_1015251c:;
    *out_eax = (uintptr_t)((struct o_10152490_v124 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = CXiActor_IsWithinRadius(-24, ecx, (uintptr_t)((struct o_10152490_v124 *)eax), 0x42100000u, 0x42100000u, pnx_st, pnx_top, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10152528:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1015256e;
    }
E_1015252f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101524c1:;
E_101524c1:;
    edi = 0u;
    goto L_101524c3;
L_10152534:;
E_10152534:;
    d8 = xi_fr(pnx_fcw, ((double)((struct o_10152490_v138 *)ecx)->f_3c) - ((double)((struct o_10152490_v138 *)eax)->f_3c));
    d9 = xi_fr(pnx_fcw, ((double)((struct o_10152490_v138 *)ecx)->f_38) - ((double)((struct o_10152490_v138 *)eax)->f_38));
    d10 = xi_fr(pnx_fcw, ((double)((struct o_10152490_v138 *)ecx)->f_34) - ((double)((struct o_10152490_v138 *)eax)->f_34));
    d11 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d8 * d8), xi_fr(pnx_fcw, d9 * d9))), xi_fr(pnx_fcw, d10 * d10)));
    if (!(d11 <= ((double)g_103344b4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103344b4, (*pnx_top), 2u, in_fswx));
        goto L_1015256e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_103344b4, (*pnx_top), 2u, in_fswx));
E_10152569:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015256e:;
E_1015256e:;
    *out_eax = eax;
    t12 = (CTkTrade_AddSystemMessage(-24, 0x0u, 9u, (uintptr_t)arg1, edi, in_df, eax, in_ebp, edi, in_esi, edi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    eax = t12;
E_10152577:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef CXiActor_IsWithinRadius
#undef gcZoneCharID
#undef CTkTrade_AddSystemMessage
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTrade_CheckTargetDist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) CTkTrade_CheckTargetDist(((a0) == 0x1015249du ? 1u : (a0) == 0x101524aau ? 2u : (a0) == 0x101524b4u ? 3u : (a0) == 0x101524bcu ? 4u : (a0) == 0x101524c1u ? 5u : (a0) == 0x101524c3u ? 6u : (a0) == 0x101524c8u ? 7u : (a0) == 0x101524d0u ? 8u : (a0) == 0x101524dbu ? 9u : (a0) == 0x101524e6u ? 10u : (a0) == 0x101524f3u ? 11u : (a0) == 0x10152500u ? 12u : (a0) == 0x1015250au ? 13u : (a0) == 0x10152514u ? 14u : (a0) == 0x1015251cu ? 15u : (a0) == 0x10152528u ? 16u : (a0) == 0x1015252fu ? 17u : (a0) == 0x10152534u ? 18u : (a0) == 0x10152569u ? 19u : (a0) == 0x1015256eu ? 20u : (a0) == 0x10152577u ? 21u : 0u), (void *)(uintptr_t)(a1), (struct o_10152490_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
