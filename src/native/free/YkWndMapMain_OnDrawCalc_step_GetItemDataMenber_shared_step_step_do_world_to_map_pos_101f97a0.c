/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f97a0 */
#define XI_TYPED
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos_101f97a0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_101cbdb0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_a_101cbd70.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b_101cbd30.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c_101cbcf0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d_101cbcb0.h"
#include "YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_e_101cbc70.h"
#include "YkWndMapMain_do_world_to_map_pos_101f9950.h"

uint32_t YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(struct o_101f97a0_0 *self, uint32_t arg4, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d20;
    double d21;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_101f97a0_v7 *esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    double loc_8_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    eax = in_eax;
    ebx = 0u;
    loc_14 = 0u;
L_101f97af:;
    loc_18 = 0u;
L_101f97b7:;
    if ((*(uint16_t *)(ebx + self->f_6bc + 4)) == 0u)
    {
        goto L_101f98dc;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (*(uint16_t *)(ebx + self->f_6bc + 4));
    esi = (struct o_101f97a0_v7 *)XI_NARROW((uint32_t)ebx + (uint32_t)self->f_6bc);
    if (((uint16_t)((uint32_t)eax)) != ((uint32_t)((int16_t)self->a_0[1].f_6c_2)))
    {
        goto L_101f98dc;
    }
    eax = (uint16_t)((uint32_t)eax);
    if (esi->f_6 != self->a_0[1].f_6e_2)
    {
        goto L_101f98dc;
    }
    if (esi->f_2 > 0xau)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
        ecx = esi->f_2;
        edx = esi->f_7;
        goto L_101f983c;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | 1u;
    ecx = esi->f_2;
    edx = esi->f_7;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_101f980b;
        case 1:
            goto L_101f9813;
        case 2:
            goto L_101f981b;
        case 3:
            goto L_101f9823;
        case 9:
            goto L_101f982b;
        case 10:
            goto L_101f9833;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            goto L_101f983c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101f980b:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t17 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_e((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
L_101f9839:;
L_101f983c:;
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)esi->f_8)) * ((double)g_1032a22c)));
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)esi->f_c)) * ((double)g_1032a22c)));
    if (((uint16_t)((-(esi->f_2 < 0xcu)) & ((((uint32_t)edx) & 0xffff0000u) | esi->f_2))) != ((uint16_t)arg2))
    {
        ecx = (-(esi->f_2 < 0xcu)) & ((((uint32_t)edx) & 0xffff0000u) | esi->f_2);
        edx = (((uint32_t)edx) & 0xffff0000u) | esi->f_2;
        loc_10_f = d20;
        loc_8_f = d21;
        goto L_101f9891;
    }
    ecx = (-(esi->f_2 < 0xcu)) & ((((uint32_t)edx) & 0xffff0000u) | esi->f_2);
    edx = (((uint32_t)edx) & 0xffff0000u) | esi->f_2;
    loc_10_f = d20;
    loc_8_f = d21;
    if (esi->f_0 != ((uint16_t)arg3))
    {
        edx = (((uint32_t)edx) & 0xffff0000u) | ((uint16_t)arg3);
        goto L_101f9891;
    }
    edx = (((uint32_t)edx) & 0xffff0000u) | ((uint16_t)arg3);
    if (((uint8_t)arg4) != 0u)
    {
        goto L_101f98dc;
    }
    edi = ((struct o_10382194 *)&g_10382190.a_0[0].f_4)->a_0[(uint16_t)((uint32_t)ecx)].f_0;
L_101f9899:;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        edx = g_10382190.a_0[(uint16_t)((uint32_t)ecx)].f_0;
        ecx = ((uint16_t)((uint32_t)ecx)) << 3u;
        eax = ((uint8_t *)&g_10382190.a_0[0].p_1)[(int32_t)((uint32_t)ecx)];
    }
    else
    {
        edx = g_10382190.a_0[(uint16_t)((uint32_t)ecx)].f_0;
        eax = 0xffffffffu;
    }
    t22 = arg_0x4;
    *out_ebx = ebx;
    *out_eax = cow_f2bits(loc_8_f);
    t23 = (XI_AT(-68) YkWndMapMain_do_world_to_map_pos((struct o_101f9950_0 *)self, t22, cow_f2bits(loc_10_f), cow_f2bits(loc_8_f), edx, (uint32_t)eax, edi, out_ecx));
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        goto L_101f98f1;
    }
    arg_0x4 = arg_0x4 + 1u;
L_101f98dc:;
    if (((int32_t)(loc_18 + 1u)) < 32)
    {
        eax = loc_18 + 1u;
        ebx = (uint32_t)ebx + 0x14u;
        loc_18 = loc_18 + 1u;
        goto L_101f97b7;
    }
    eax = loc_18 + 1u;
L_101f98f1:;
    if (((int32_t)(loc_14 + 0x280u)) < 12800)
    {
        ebx = loc_14 + 0x280u;
        loc_14 = loc_14 + 0x280u;
        goto L_101f97af;
    }
    *out_ebx = in_ebx;
    return arg_0x4;
L_101f9813:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t14 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_d((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_101f9839;
L_101f981b:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t11 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_c((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_101f9839;
L_101f9823:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t8 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_b((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_101f9839;
L_101f982b:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t5 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper_a((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_101f9839;
L_101f9833:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    t2 = YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_b_wrapper((uint32_t)edx, (uint32_t)eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    goto L_101f9839;
L_101f9891:;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_101f98dc;
    }
    edi = (uintptr_t)(&g_103d3c84);
    goto L_101f9899;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) YkWndMapMain_OnDrawCalc_step_GetItemDataMenber_shared_step_step_do_world_to_map_pos((struct o_101f97a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
