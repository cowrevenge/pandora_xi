/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshCalcFaceNormals_102b7920.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_102b7a70.h"
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a_102b79b0.h"

void sqshSuQuadMeshCalcFaceNormals(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) - 4u;
        esi = arg_0x4;
        goto L_102b7993;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) - 4u;
    esi = arg_0x4;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102b7958;
    }
    eax = eax - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102b7993;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    arg_0x4 = (uint32_t)(0x103c2430u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t3;
    sq_debug_printf(t2, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_102b7958: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) <= 4)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_ecx = t5;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x8u;
        sq_debug_printf(0x103c2404u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords(esi + 8u, esi + 0x254u, 0u, edx, esi, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
L_102b7993: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    (sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(XI_CAST(unsigned char *, (*out_ecx)), esi + 8u, esi + 0x254u, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), 0u, 0u, edx, esi, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
