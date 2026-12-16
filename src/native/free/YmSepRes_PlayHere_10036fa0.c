/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_PlayHere_10036fa0.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSepRes_PlayHere(unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d2;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t1 = (uint32_t)(int16_t)arg_0x14;
    arg_0x14 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    d2 = (double)(float)(double)(int32_t)arg_0x14;
    xi_stf32(pnx_sp0 + (-16), (float)((float)d2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-20)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10036c70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24)), arg1, arg2, arg3, arg4, 0u, 0u);
    t4 = in_ecx;
    t5 = in_edx;
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg6 * (double)(XI_GLOBAL(uint32_t, 0x10351704u)));
        xi_fpush(pnx_st, pnx_top, d6);
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t8 = in_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        SoundVolume_SetVolumeVector((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t7, in_edx, in_edx, &pnx_callee_edx);
    }
    return;
}
