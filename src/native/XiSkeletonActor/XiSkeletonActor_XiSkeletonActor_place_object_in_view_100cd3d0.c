/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_place_object_in_view_100cd3d0.h"
#include "KzObject_SetPos_10028230.h"
#include "app_get_view_matrix_10015220.h"

uint32_t XiSkeletonActor_XiSkeletonActor_place_object_in_view(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d10;
    double d3;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cd3d8u: eax = in_eax; edx = in_edx; goto E_100cd3d8;
    case 0x100cd401u: eax = in_eax; edx = in_edx; goto E_100cd401;
    case 0x100cd408u: eax = in_eax; edx = in_edx; goto E_100cd408;
    case 0x100cd419u: eax = in_eax; edx = in_edx; goto E_100cd419;
    case 0x100cd42eu: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd42e;
    case 0x100cd436u: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd436;
    case 0x100cd453u: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd453;
    case 0x100cd45bu: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd45b;
    case 0x100cd461u: eax = in_eax; edx = in_edx; goto E_100cd461;
    case 0x100cd465u: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd465;
    case 0x100cd474u: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd474;
    case 0x100cd47cu: eax = in_eax; edx = in_edx; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd47c;
    default: break;
    }
E_100cd3d0:
    *out_eax = (self->sema);
    t1 = (self->sema);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))))((uint32_t)(uintptr_t)(self));
    eax = t2;
E_100cd3d8:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    d3 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(eax, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032a778u)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d3));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t4 = (app_get_view_matrix(&pnx_callee_eax), 0u);
    t5 = in_edx;
    eax = t4;
    edx = t5;
E_100cd401:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    t6 = (KzObject_SetPos(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t7 = in_edx;
    eax = t6;
    edx = t7;
E_100cd408:
    d8 = (double)xi_ldf32(pnx_sp0 + (-4));
    if (!(d8 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100cd461:
        x0 = (double)xi_ldf32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100cd419:
        d9 = (double)xi_ldf32(pnx_sp0 + (-4));
        if (!(d9 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(pnx_sp0 + (-4));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = (double)xi_ldf32(pnx_sp0 + (-4));
E_100cd42e:
            x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        }
E_100cd436:
        d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - x0) / (double)arg_0x8));
        if (!(d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = d10;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            x0 = d10;
E_100cd453:
            x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        }
E_100cd45b:
        x0 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-20)));
    }
E_100cd465:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_100cd474:
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
E_100cd47c:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
