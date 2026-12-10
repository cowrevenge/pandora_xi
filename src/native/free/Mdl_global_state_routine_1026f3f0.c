/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_routine_1026f3f0.h"

uint32_t Mdl_global_state_routine(uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        eax = 0u;
        ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        edx = 0u;
        esi = 0u;
L_1026f408: ;
        if ((xi_ld8(XI_PTR(unsigned char *, ecx + edx)) & 0x20u) != 0u)
        {
            d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + edx + 0xa0u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
            xi_stf32(XI_PTR(unsigned char *, ecx + edx + 0xa0u), (uint32_t)((float)d1));
            eax = eax + 1u;
            ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
        }
        if ((int32_t)(esi + 1u) < (int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)))
        {
            edx = edx + 0xc0u;
            esi = esi + 1u;
            goto L_1026f408;
        }
        edx = edx + 0xc0u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
