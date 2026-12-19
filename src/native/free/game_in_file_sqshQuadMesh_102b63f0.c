/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b63f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshQuadMesh_102b63f0.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqshQuadMesh(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(arg2));
    t1 = (uint32_t)((int32_t)(arg2 + ((uint32_t)((int32_t)arg2 >> 0x1fu) & 3u)) >> 2u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = (SqVtx_Create(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t2));
    }
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (20), (uint32_t)(arg3));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_eax = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = pnx_gcall(0x102a9910u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), 0u, (uint32_t)(uintptr_t)(arg4), 3u);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = arg5;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102a9910u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), 1u, (uint32_t)(uintptr_t)(arg5), 3u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (arg6 != 0u)
    {
        ecx = t6;
        edx = t7;
        if ((int32_t)arg2 > 0)
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
                t8 = sqMemFree(eax, 0x103c2074u, 0x1d4u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                eax = t8;
                ecx = t9;
                edx = t10;
            }
            *out_eax = eax;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            t11 = sqMemPoolAlloc(0u, 1u, arg2 << 2u, 0x103c2074u, 0x1d4u, in_df, eax, in_ebp, in_ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t11));
            esi = arg6;
            edi = t11;
            ecx = arg2 << 2u >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = 0u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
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
    *out_ecx = arg3;
    *out_edx = arg1 + 0x14u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t12 = (SqBounds_ComputeBounds(arg1 + 0x14u, eax, arg3, 0u, edi, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (arg6 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x102b60e0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 0u);
    }
    return;
}
