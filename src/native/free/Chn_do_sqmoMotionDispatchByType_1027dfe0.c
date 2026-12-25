/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027dfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_do_sqmoMotionDispatchByType_1027dfe0.h"
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"
#include "sqmoMotionDispatchByType_1028d930.h"

void Chn_do_sqmoMotionDispatchByType(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d12;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    if (!(xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >> 8u & 1u))
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (172));
        *out_eax = arg2;
        *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t5 = (game_in_file_sqmoMixerMotion_b_shared_step(XI_CAST(unsigned char *, (*out_ecx)), arg2, t4, arg2, t4), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    else
    {
        t1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (152)) >> 1u);
        *out_eax = t1;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t2 = (sqmoMotionDispatchByType(arg2, arg2, 0u, 0u, in_edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (156)) == 0x3f800000u)
    {
        esi = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
    }
    else
    {
        esi = eax;
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d7));
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (float)((float)d8));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (Chn_do_sqmoMotionDispatchByType_shared_step(XI_CAST(uint32_t *, arg1), esi, eax, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (156)) == 0x3f800000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
        edx = t9;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (156));
        edx = t9;
        d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (156)));
        d11 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d11));
        d12 = xi_fr(pnx_fcw, d10 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (float)((float)d12));
    }
    *out_edx = edx;
    return;
}
