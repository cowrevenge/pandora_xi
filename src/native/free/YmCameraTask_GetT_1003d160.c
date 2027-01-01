/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003d160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraTask_GetT_1003d160.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "Smooth_1003d0b0.h"
#include "SqsSePlay_10072290.h"

uint32_t YmCameraTask_GetT(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double d1;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
    case 0x1003d16eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d16e;
    case 0x1003d173u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d173;
    case 0x1003d186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d186;
    case 0x1003d18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d18d;
    case 0x1003d1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1a2;
    case 0x1003d1acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1ac;
    case 0x1003d1b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1b1;
    case 0x1003d1beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1be;
    case 0x1003d1c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1c2;
    case 0x1003d1d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1d3;
    case 0x1003d1e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1e4;
    case 0x1003d1e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1e8;
    case 0x1003d1f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d1f9;
    case 0x1003d20au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003d20a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x74u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x74u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        goto L_1003d186;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x74u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_1003d16e: ;
    if ((int32_t)eax > 4) goto L_1003d186;
    E_1003d173: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    Smooth(eax, in_fswx, (pnx_sp0_src - 0x14u), xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw);
    d1 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d1);
    return (*out_eax);
L_1003d186: ;
    E_1003d186: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0x78u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x78u));
    }
    else
    {
    E_1003d18d: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x19u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = eax;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t2 = SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x19u, eax, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), out_edx);
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x78u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2))));
        edx = t3;
    }
    E_1003d1a2: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x78u)) == 0u) goto L_1003d20a;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x78u));
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_1003d1ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_1003d20a;
    E_1003d1b1: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi + 0x70u)) & 0x200000u) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x78u));
        goto L_1003d1e4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x70u));
    esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x78u));
    E_1003d1be: ;
    if (esi == 0u) goto L_1003d1d3;
    E_1003d1c2: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), eax, xi_ld32(XI_PTR(unsigned char *, esi)), in_fswx, eax, (pnx_sp0_src - 0x10u), xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d4);
    return (*out_eax);
L_1003d1d3: ;
    E_1003d1d3: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), eax, 0u, in_fswx, eax, (pnx_sp0_src - 0x10u), xi_as_f32(arg1), pnx_st, pnx_top, pnx_fcw, out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d5);
    return (*out_eax);
L_1003d1e4: ;
    E_1003d1e4: ;
    if (esi == 0u) goto L_1003d1f9;
    E_1003d1e8: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), arg1, xi_ld32(XI_PTR(unsigned char *, esi)), in_fswx, (pnx_sp0_src - 0x10u), arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    d6 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d6);
    return (*out_eax);
L_1003d1f9: ;
    E_1003d1f9: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), arg1, 0u, in_fswx, (pnx_sp0_src - 0x10u), arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, d7);
    return (*out_eax);
L_1003d20a: ;
    E_1003d20a: ;
    *out_esi = in_esi;
    xi_fpush(pnx_st, pnx_top, (double)xi_as_f32(arg1));
    return (*out_eax);
}
