/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ce6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_spin_step_101ce6a0.h"
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiDancerActor_CXiDancerActor_SetPosition_100ab830.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

uint32_t YkFurniture_spin_step(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d11;
    double d14;
    double d15;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-36)));
    t1 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101ce6b6;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101ce6b6: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t3 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, t3) + (52));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    *out_edx = t5;
    t7 = (YkFurniture_YkFurniture_get_third_actor_model(t4, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (56));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    t10 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_third_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    d11 = (double)xi_ldf32(pnx_sp0 + (-28));
    t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (60));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032dfa4u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = t12;
    }
    else
    {
        edx = t12;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbe99999au));
    }
    t13 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (52)) + (double)(XI_GLOBAL(uint32_t, 0x10337e2cu)));
    d15 = (double)(XI_GLOBAL(uint32_t, 0x1032a3b8u));
    xi_stf32(self + (52), (float)((float)d14));
    if ((xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d14;
        if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x1032a3b4u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3b4u)), (*pnx_top), 1u, in_fswx);
            x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u)));
        }
    }
    else
    {
        eax = xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d14;
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x1032a3b0u)));
    }
    xi_stf32(self + (52), (float)((float)x0));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t16 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t17 = machine_edx;
    if (t16 == 0u)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        edx = t17;
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t18 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t19 = machine_edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t20 = (XiDancerActor_CXiDancerActor_SetPosition(t18, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, t18, edx), 0u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t21 = (uint32_t)(uintptr_t)((YkFurniture_YkFurniture_get_fourth_actor_model((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t22 = machine_edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
        t23 = (XiDancerActor_CXiDancerActor_SetAnglesWrapped(XI_CAST(struct XiDancerActor *, t21), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), eax, t21, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        eax = t23;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
