/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ada50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void SqshCurves_in_file_sqshCurves_b(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(arg7));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(arg5));
    if (t1 == 0u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (SqVtx_Create((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t2));
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, t3) + (20), (uint32_t)(arg2));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), t4, 0u, arg3, 3u, in_df, in_ebp, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = arg4;
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x10u;
    (sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), t6, 2u, arg4, 2u, in_df, in_ebp, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (arg6 == 0u)
    {
        edx = t8;
    }
    else
    {
        ecx = t7;
        edx = t8;
        if ((int32_t)arg5 > 0)
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (72)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (72));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x20u;
                sqMemFree(eax, 0x103bef68u, 0x212u, in_df, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                ecx = t9;
                edx = t10;
            }
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t11 = sqMemPoolAlloc(0u, 1u, arg5 << 2u, 0x103bef68u, 0x212u, in_df, in_ebp, in_ebx, edi, esi, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t12 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(t11));
            esi = arg6;
            edi = t11;
            ecx = arg5 << 2u >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = 0u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = t12;
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
    *out_eax = eax;
    *out_ecx = arg1 + 0x14u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = (SqBounds_ComputeBounds(arg1 + 0x14u, eax, arg2, 0u, edi, esi, 0u, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    (SqshCurves_RebuildIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, edi, edx, esi, esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    return;
}
