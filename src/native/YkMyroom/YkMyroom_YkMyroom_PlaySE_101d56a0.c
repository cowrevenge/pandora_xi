/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d56a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_PlaySE_101d56a0.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkMyroom_YkMyroom_PlaySE(struct YkMyroom *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x38353038u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x39353038u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30363038u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = t1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, self->resfile_myroom));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    t3 = SqsSePlay(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x3du, t1, edx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = in_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        ecx = t4;
        edx = t5;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = edx;
            d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10351700u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
            xi_fpush(pnx_st, pnx_top, d6);
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t8 = in_edx;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40u));
            (SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, esi), 0x40u, t7, 0x40u, &pnx_callee_edx), 0u);
        }
    }
    return;
}
