/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006e020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_fn_1006e020_1006e020.h"
#include "fn_103134c6_103134c6.h"

void CMoProcessor_fn_1006e020(struct CMoProcessor *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    double d3;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if ((XI_GLOBAL(uint8_t, 0x1047cc30u)) & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cc30u));
        XI_GLOBAL(uint32_t, 0x1047cd50u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint8_t, 0x1047cc30u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047cd54u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd58u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd5cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd60u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd64u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cd68u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd6cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd70u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd74u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd78u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047cd7cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd80u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd84u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd88u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047cd8cu) = (uint32_t)(0x3f800000u);
;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(ecx | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        fn_103134c6(0x1006e130u, 0u, edx, 0u, ecx, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t1 = (*out_edx);
        edx = t1;
    }
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cd68u) = (float)d2;
;
    XI_GLOBAL(float, 0x1047cd74u) = (float)-d2;
;
    d3 = xi_fr(pnx_fcw, cos((double)arg_0x8));
    XI_GLOBAL(float, 0x1047cd78u) = (float)d3;
;
    XI_GLOBAL(float, 0x1047cd64u) = (float)d3;
;
    esi = 0x1047cd50u;
    edi = arg1;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    return;
}
