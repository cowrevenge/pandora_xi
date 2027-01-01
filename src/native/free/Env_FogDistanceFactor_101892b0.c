/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101892b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_FogDistanceFactor_101892b0.h"
#include "ZoneMap_GetFloatRef1CPlus0C_10187020.h"

uint32_t Env_FogDistanceFactor(unsigned char *self, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x0;
    double x1;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x1cu)) == 1u) goto L_101892bf;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x1032961cu)));
    return (*out_eax);
L_101892bf: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = in_edx;
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = ZoneMap_GetFloatRef1CPlus0C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_edx);
        d3 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103367d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = arg_0x4;
            edx = t2;
        }
        else
        {
            ecx = arg_0x4;
            edx = t2;
            if (ecx == 1u)
            {
                eax = ecx - 1u;
                x1 = (double)(XI_GLOBAL(float, 0x10456a6cu));
            }
            else
            {
                eax = ecx - 1u;
                x1 = (double)(XI_GLOBAL(float, 0x10456a5cu));
            }
            if (x1 != (double)(XI_GLOBAL(float, 0x1032961cu)))
            {
                x0 = (double)(XI_GLOBAL(float, 0x10329a08u));
            }
        }
        if (ecx == 1u)
        {
            eax = ecx - 1u;
            x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10456aa8u)));
        }
        else
        {
            eax = ecx - 1u;
            x0 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10456ab8u)));
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) == 0u) goto L_10189386;
    ecx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1d4u));
    if ((xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1d4u));
        goto L_1018935a;
    }
    eax = xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1d4u));
    if (!(x0 < x1)) goto L_10189386;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1d4u)));
    return (*out_eax);
L_1018935a: ;
    if (x1 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1d4u));
        arg_0x4 = xi_as_u32((float)((float)-d5));
        d6 = (double)xi_as_f32(arg_0x4);
        if ((xi_fsw(x0, d6, (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
        {
            x0 = (double)xi_as_f32(arg_0x4);
        }
    }
L_10189386: ;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
}
