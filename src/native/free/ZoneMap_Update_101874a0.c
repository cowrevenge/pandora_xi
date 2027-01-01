/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101874a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_Update_101874a0.h"
#include "Blend_Update_1018ade0.h"
#include "Env_RampWindStrength_10188a50.h"
#include "ZoneMap_SaveState_10187600.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "ZoneMap_Update_101874a0.h"

void ZoneMap_Update(uint32_t param_1, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 4u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 4u));
        { pnx_callee_eax = in_eax; *out_edx = in_edx; t1 = (ZoneMap_Update(ecx, (*out_esi), in_fswx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = ZoneMap_SaveState(param_1, (*out_eax), reg_ebx, reg_edi, (*out_esi), in_fswx, (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u));
        (Blend_Update(0u, XI_CAST(unsigned char *, ecx), eax, reg_ebx, reg_edi, edx, (*out_esi), reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t5 = (*out_edx);
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
        *out_edx = edx;
        ZoneMap_SetRecord(XI_CAST(unsigned char *, param_1), (pnx_sp0_src - 0xcu), t6, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t7 = (*out_edx);
        edx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10u)) + 0x2cu));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(t8));
        eax = t8;
    }
    t9 = Env_RampWindStrength(0u, XI_CAST(unsigned char *, param_1), eax, edx, (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi);
    eax = t9;
    *out_esi = in_esi;
    { *out_eax = eax & 0xffffff00u; return; }
}
