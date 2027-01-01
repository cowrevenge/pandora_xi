/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_PlayHere_10036fa0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSepRes_PlayHere(unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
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
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
    t3 = SoundVolume_ComputeDistanceVolumeAndPan(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(24)), arg1, arg2, arg3, arg4, 0u, 0u, (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(24)), arg1, arg2, arg3, arg4, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, (double)(int32_t)arg6 * (double)(XI_GLOBAL(float, 0x10351704u)));
        xi_fpush(pnx_st, pnx_top, d6);
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        SoundVolume_SetVolumeVector((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), t7, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    }
    return;
}
