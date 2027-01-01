/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181930 */
#define XI_TYPED
#include "ZoneMap_GetTargetGroundKindByte_10181930.h"
#include "VCalibrate2_fn_10181210_10181210.h"
#include "ZoneMap_GetTargetGroundKindByte_get_member_helper_10168fc0.h"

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
uintptr_t ZoneMap_GetTargetGroundKindByte(uint32_t pnx_entry, struct o_10181930_1 *self, uintptr_t in_esi, struct o_10181930_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10004eb0_0 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_28;
    float l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10004eb0_0 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double d3;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10181930_v23 *t2;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_10181944;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1018194b;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1018198c;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10181991;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    t1 = XiActorHandle_GetActor(-24, (uintptr_t)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx);
    if (t1 != 0)
    {
        eax = t1;
        goto L_1018194b;
    }
    eax = t1;
E_10181944:;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_1018194b:;
E_1018194b:;
    *out_eax = (uintptr_t)((struct o_10014390_v530 **)eax);
    t2 = (struct o_10181930_v23 *)((struct o_10181930_v23 *)(XI_CALL_AT(-20, (uintptr_t)(*((struct o_10014390_v530 **)eax))->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)eax), (uintptr_t)0u, 0u)));
    d3 = xi_fr(pnx_fcw, ((double)t2->f_4) - ((double)g_1032961c));
    l_c.f_0 = t2->f_0;
    l_18.f_0 = (uintptr_t)(&l_10);
    t4 = *(uint32_t *)&t2->f_8;
    l_1c.f_0 = 0x41200000u;
    l_20.f_0 = (uint32_t)t4;
    *(uint32_t *)&l_24 = (uint32_t)t4;
    l_4.f_0 = (uint32_t)t4;
    l_24 = (float)((float)((double)((float)d3)));
    l_28.f_0 = t2->f_0;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t2->f_0;
    t5 = t2->f_0;
    t6 = (uint32_t)(XI_AT(-44) VCalibrate2_fn_10181210((struct o_10181210_0 *)self, (uintptr_t)(&l_10), t5, cow_f2bits((double)((float)d3)), t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, xi_as_f32(cow_f2bits((double)((float)d3))), xi_as_f32(0x41200000u), pnx_st, pnx_top, pnx_fcw));
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_10181991;
    }
    eax = t6;
E_1018198c:;
    *out_esi = l_14.f_0;
    return eax;
L_10181991:;
E_10181991:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (ZoneMap_GetTargetGroundKindByte_get_member_helper((struct o_10168fc0_0 *)(&self->a_0[94]), &pnx_callee_eax), pnx_callee_eax);
    }
    *out_esi = l_14.f_0;
    return ((uint32_t)t8 & 0xffffff00u) | g_10377328[(int32_t)((uint32_t)t8)];
}

#undef XiActorHandle_GetActor
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetTargetGroundKindByte(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMap_GetTargetGroundKindByte(((a0) == 0x10181944u ? 1u : (a0) == 0x1018194bu ? 2u : (a0) == 0x1018198cu ? 3u : (a0) == 0x10181991u ? 4u : 0u), (struct o_10181930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10181930_1 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
