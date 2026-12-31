/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187600 */
#define XI_TYPED
#include "ZoneMap_SaveState_10187600.h"

/* not converted yet: ZoneMap_UpdateOrbit */
#ifdef XI_JUDGE32
#include "ZoneMap_UpdateOrbit_10187720.h"
#ifdef XI_STACK
#define ZoneMap_UpdateOrbit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (ZoneMap_UpdateOrbit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#else
#define ZoneMap_UpdateOrbit(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (ZoneMap_UpdateOrbit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a11), (a12), (a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20))
#endif
#else
extern void ZoneMap_UpdateOrbit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ZoneMap_UpdateOrbit(sp, ...) (ZoneMap_UpdateOrbit)(__VA_ARGS__)
#endif
uintptr_t ZoneMap_SaveState(struct o_10187600_0 *param_1, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if ((((int32_t)param_1->f_10) == 0) && ((param_1->f_18->f_0 & 1) == 0))
    {
        param_1->f_14c = param_1->f_a4;
        param_1->f_150 = param_1->f_a8;
        param_1->f_154 = param_1->f_ac;
        param_1->f_158 = param_1->f_b0;
        param_1->f_15c = param_1->f_b4;
        param_1->f_160 = param_1->f_b8;
        param_1->f_164 = param_1->f_bc;
        param_1->f_168 = param_1->f_c0;
        param_1->f_16c = param_1->f_e4;
        param_1->f_170 = param_1->f_e8;
        param_1->f_174 = param_1->f_ec;
        param_1->f_178 = param_1->f_f0;
        param_1->f_17c = param_1->f_24;
        param_1->f_180 = param_1->f_28;
        param_1->f_184 = param_1->f_2c;
        param_1->f_188 = param_1->f_30;
        param_1->f_18c = param_1->f_34;
        param_1->f_190 = param_1->f_38;
        param_1->f_194 = param_1->f_3c;
        param_1->f_198 = param_1->f_40;
        param_1->f_19c = param_1->f_64;
        param_1->f_1a0 = param_1->f_68;
        param_1->f_1a4 = param_1->f_6c;
        param_1->f_1a8 = param_1->f_70;
        return in_eax;
    }
    return (ZoneMap_UpdateOrbit(-8, 0x0u, (uintptr_t)((struct o_10187600_7 *)(*out_ecx)), (uintptr_t)((struct o_10187600_7 *)(*out_ecx)), *(uint32_t *)&g_1065cb18.f_0_4, in_ebx, in_edi, in_esi, in_fswx, in_ebx, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
}

#undef ZoneMap_UpdateOrbit

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_SaveState(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) ZoneMap_SaveState((struct o_10187600_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
