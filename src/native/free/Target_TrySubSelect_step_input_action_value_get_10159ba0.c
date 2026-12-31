/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159ba0 */
#define XI_TYPED
#include "Target_TrySubSelect_step_input_action_value_get_10159ba0.h"

/* not converted yet: CTkItemDataMenber_Init */
#ifdef XI_JUDGE32
#include "CTkItemDataMenber_Init_10159a20.h"
#ifdef XI_STACK
#define CTkItemDataMenber_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14) (CTkItemDataMenber_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define CTkItemDataMenber_Init(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14) (CTkItemDataMenber_Init)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void CTkItemDataMenber_Init(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemDataMenber_Init(sp, ...) (CTkItemDataMenber_Init)(__VA_ARGS__)
#endif
void Target_TrySubSelect_step_input_action_value_get(uint32_t pnx_entry, struct o_10158ae0_3 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, struct o_10158ae0_3 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_101d5140_v275 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    float l_20;
    float l_1c;
    float l_18;
    float l_14;
    struct o_101d5140_v275 l_10;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d14;
    double d15;
    double d16;
    double d17;
    double d4;
    double d8;
    uint32_t eax;
    double loc_1c_f;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t13;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c0e;
        case 2:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c1f;
        case 3:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c30;
        case 4:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c41;
        case 5:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c4f;
        case 6:
            eax = in_eax;
            self = machine_esi;
            in_esi = l_24;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_esi = l_24;
            goto E_10159c5b;
        case 7:
            eax = in_eax;
            in_esi = l_24;
            loc_1c_f = l_1c;
            *out_esi = l_24;
            goto E_10159c6d;
        default:
            break;
    }
E_10159ba0:;
    l_24 = in_esi;
    l_28 = 4u;
    l_2c = 0x3fu;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-28, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 4u, (uintptr_t)0x3fu, (uintptr_t)4u, (uintptr_t)in_esi, (uintptr_t)(*(uint32_t *)&l_20));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    l_18 = (float)((float)((double)((float)d4)));
    l_30 = 5u;
    l_34 = 0x3fu;
    *out_edx = t3;
    t5 = XI_CALL_AT(-36, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 4u, (uintptr_t)0x3fu, (uintptr_t)5u, (uintptr_t)0x3fu, (uintptr_t)4u);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    l_14 = (float)((float)((double)((float)d8)));
    l_38 = 6u;
    l_3c = 0x3fu;
    *out_edx = t7;
    t9 = XI_CALL_AT(-44, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)0x3fu, (uintptr_t)6u, (uintptr_t)0x3fu, (uintptr_t)5u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    l_20 = (float)((float)((double)((float)d12)));
    l_40 = 7u;
    l_44 = 0x3fu;
    t13 = XI_CALL_AT(-52, (uintptr_t)c_10123970, 0x2u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 4u, (uintptr_t)0x3fu, (uintptr_t)7u, (uintptr_t)0x3fu, (uintptr_t)6u);
    d14 = xi_fpop(pnx_st, pnx_top);
    l_1c = (float)((float)((double)((float)d14)));
    d15 = (double)l_18;
    l_10.f_0 = 0u;
    *((uint32_t *)&l_10.p_4) = 0u;
    *(uint32_t *)&(*((float *)&l_10.p_8)) = 0u;
    l_4 = 0u;
    if (d15 != ((double)g_103295d8))
    {
        eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_10159c4f;
    }
    eax = ((uint32_t)t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    loc_1c_f = (double)((float)d14);
E_10159c0e:;
    d16 = (double)l_14;
    if (d16 != ((double)g_103295d8))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        goto L_10159c4f;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_10159c1f:;
    d17 = (double)l_20;
    if (d17 != ((double)g_103295d8))
    {
        goto L_10159c41;
    }
    eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d17, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
E_10159c30:;
    if (loc_1c_f == ((double)g_103295d8))
    {
        goto L_10159c6d;
    }
L_10159c41:;
E_10159c41:;
    t18 = *(uint32_t *)&l_20;
    l_10.f_0 = t18;
    eax = t18;
    x0 = loc_1c_f;
L_10159c5b:;
E_10159c5b:;
    *((float *)&l_10.p_8) = (float)((float)((double)((float)(-x0))));
    l_28 = (uintptr_t)(&l_10);
    (CTkItemDataMenber_Init(-44, (uintptr_t)self, (uintptr_t)(&l_10), 0u, (uint32_t)(*out_edx), 0u, (uintptr_t)(&l_10), pnx_st, pnx_top, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
L_10159c6d:;
E_10159c6d:;
    *out_esi = in_esi;
    return;
L_10159c4f:;
E_10159c4f:;
    t19 = *(uint32_t *)&l_18;
    l_10.f_0 = t19;
    x0 = (double)l_14;
    goto L_10159c5b;
}

#undef CTkItemDataMenber_Init
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_TrySubSelect_step_input_action_value_get(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) Target_TrySubSelect_step_input_action_value_get(((a0) == 0x10159c0eu ? 1u : (a0) == 0x10159c1fu ? 2u : (a0) == 0x10159c30u ? 3u : (a0) == 0x10159c41u ? 4u : (a0) == 0x10159c4fu ? 5u : (a0) == 0x10159c5bu ? 6u : (a0) == 0x10159c6du ? 7u : 0u), (struct o_10158ae0_3 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10158ae0_3 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
