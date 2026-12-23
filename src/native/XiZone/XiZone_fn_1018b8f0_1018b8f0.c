/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b8f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "Env_FogDistanceFactor_101892b0.h"
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uint32_t XiZone_fn_1018b8f0(struct XiZone *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
double d3;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x42c80000u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    Env_FogDistanceFactor(XI_PTRP(unsigned char *, self), t1, 0u, (pnx_esp - 0x8u), t1, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    t4 = (self->field_0x1c);
    arg_0x4 = (float)((float)d3);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t2;
    }
    else
    {
        eax = t4;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t5 = ZoneMap_GetFloatRef1CPlus0C(XI_PTRP(unsigned char *, self), pnx_st, pnx_top, 0u);
        t6 = (*out_edx);
        d7 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d7));
        eax = t5;
        edx = t6;
    }
    d8 = (double)(self->field_0x1d0);
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        x0 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-4)));
        goto L_1018b953;
    }
    eax = xi_fsw(d8, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(pnx_sp0 + (-4)));
    d9 = (double)(self->field_0x1d0);
    if (!(x0 < d9)) goto L_1018b959;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)(self->field_0x1d0));
    return eax;
L_1018b953: ;
    x0 = (double)xi_ldf32(pnx_sp0 + (-4));
L_1018b959: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
