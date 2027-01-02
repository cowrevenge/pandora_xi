/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd3d0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_place_object_in_view_100cd3d0.h"
#include "KzObject_SetPos_10028230.h"
#include "app_get_view_matrix_10015220.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_place_object_in_view(uint32_t pnx_entry, struct o_100cd3d0_1 *self, uintptr_t arg1, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    float l_14;
    struct o_100013c0_t3 l_10;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d3;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100cd3d0_v24 *t1;
    uintptr_t t2;
    struct o_10023290_v27 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100cd3d8;
        case 2:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100cd401;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100cd408;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100cd419;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd42e;
        case 6:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd436;
        case 7:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd453;
        case 8:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd45b;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_100cd461;
        case 10:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd465;
        case 11:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd474;
        case 12:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd47c;
        default:
            break;
    }
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-20, (uintptr_t)t1->a_0[0].f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t2;
E_100cd3d8:;
    *(uint32_t *)&l_14 = (uint32_t)eax;
    l_10.f_0 = 0u;
    l_18.f_0 = arg1;
    l_1c.f_0 = (uintptr_t)(&l_c);
    d3 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)eax, 0u))) * ((double)g_1032a778));
    l_14 = (float)((float)((double)((float)d3)));
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        t4 = (app_get_view_matrix(&pnx_callee_eax), ((struct o_10023290_v27 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    eax = (uintptr_t)t4;
    edx = t5;
E_100cd401:;
    *out_eax = (uintptr_t)((struct o_100235c0_2 *)eax);
    *out_edx = edx;
    t6 = KzObject_SetPos(((struct o_100235c0_2 *)eax), &l_c, (struct o_10003890_v392 *)arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_100cd408:;
    d8 = (double)((struct o_10005a40_v6653 *)&l_c.f_8)->f_0;
    if (!(d8 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    E_100cd461:;
        x0 = (double)l_14;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    E_100cd419:;
        d9 = (double)((struct o_10005a40_v6653 *)&l_c.f_8)->f_0;
        if (!(d9 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = (double)((struct o_10005a40_v6653 *)&l_c.f_8)->f_0;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = (double)((struct o_10005a40_v6653 *)&l_c.f_8)->f_0;
        E_100cd42e:;
            x0 = (double)g_103295d8;
        }
    E_100cd436:;
        d10 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - x0) / ((double)arg_0x8)));
        if (!(d10 < ((double)g_103295d8)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = d10;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
            x0 = d10;
        E_100cd453:;
            x0 = (double)g_103295d8;
        }
    E_100cd45b:;
        x0 = xi_fr(pnx_fcw, x0 * ((double)l_14));
    }
E_100cd465:;
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, in_fswx) & 0x4100u;
    E_100cd474:;
        x0 = (double)g_1032961c;
    }
E_100cd47c:;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_place_object_in_view(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_place_object_in_view(((a0) == 0x100cd3d8u ? 1u : (a0) == 0x100cd401u ? 2u : (a0) == 0x100cd408u ? 3u : (a0) == 0x100cd419u ? 4u : (a0) == 0x100cd42eu ? 5u : (a0) == 0x100cd436u ? 6u : (a0) == 0x100cd453u ? 7u : (a0) == 0x100cd45bu ? 8u : (a0) == 0x100cd461u ? 9u : (a0) == 0x100cd465u ? 10u : (a0) == 0x100cd474u ? 11u : (a0) == 0x100cd47cu ? 12u : 0u), (struct o_100cd3d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
