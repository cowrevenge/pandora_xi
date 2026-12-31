/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcVertexNormals_102b6000.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"
#include "sq_debug_printf_102858b0.h"
#include "sqshQuadMeshCalcVertexNormals_inner_step_102aa1b0.h"

void sqshQuadMeshCalcVertexNormals(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52)) == 0u)
    {
        eax = arg_0x4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102b60b0;
    }
    eax = arg_0x4;
    edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (20)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        goto L_102b60b0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (76)) == 0u) goto L_102b60d6;
    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
    esi = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x102a9f10u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)ebx <= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        esi = esi + 8u;
        loc_4 = ebx;
L_102b6043: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        arg_0x4 = (uint32_t)(t6);
        *out_ecx = t6;
        pnx_esp = pnx_sp0_src - 0xcu;
        *out_eax = (sqshQuadMeshCalcVertexNormals_inner_step(t5, t4, t7, edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t8 = (*out_ecx);
        t9 = arg_0x4;
        *out_eax = t7;
        pnx_esp = pnx_sp0_src - 0x18u;
        t10 = (sqshQuadMeshCalcVertexNormals_inner_step(t4, t7, t9, edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t11 = arg_0x4;
        *out_ecx = t11;
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = (sqshQuadMeshCalcVertexNormals_inner_step(t7, t11, t5, edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        t14 = arg_0x4;
        *out_ecx = t12;
        *out_edx = t13;
        pnx_esp = pnx_sp0_src - 0x38u;
        (sqshQuadMeshCalcVertexNormals_inner_step(t14, t5, t4, edi, XI_CAST(double *, t7), XI_CAST(unsigned *, t11), t5), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (loc_4 != 1u)
        {
            edx = t16;
            esi = esi + 0x10u;
            loc_4 = loc_4 - 1u;
            goto L_102b6043;
        }
        eax = loc_4 - 1u;
        ecx = t15;
        edx = t16;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = (game_in_file_sqshTriStrip_shared_step(edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
L_102b60b0: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t17 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_102b60d6: ;
    return;
}
