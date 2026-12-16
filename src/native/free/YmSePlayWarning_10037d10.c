/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10037d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSePlayWarning_10037d10.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSePlayWarning(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104627a0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104627a0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10037d46;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x35303030u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152))) + (0));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t2 = SqsSePlay(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 0x3du, 0x35303030u, edx, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    XI_GLOBAL(uint32_t, 0x104627a0u) = (uint32_t)(t5);
;
    if (t5 == 0u)
    {
        eax = t5;
        edx = t4;
        goto L_10037d67;
    }
    eax = t5;
    ecx = t3;
    edx = t4;
L_10037d46: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10351700u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
        xi_fpush(pnx_st, pnx_top, d6);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t8 = machine_edx;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x40u));
        *out_edx = t8;
        t9 = (SoundVolume_SetVolumeScalar(XI_CAST(unsigned char *, esi), 0x40u, t7, 0x40u, &pnx_callee_edx), 0u);
        t10 = machine_edx;
        eax = t9;
        edx = t10;
    }
L_10037d67: ;
    *out_edx = edx;
    return;
}
