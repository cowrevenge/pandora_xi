/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b5970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqshTriMesh_102b5970.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqVtxCheckFieldSize_102a9910.h"
#include "sqshTriMeshCalcVertexIndices_102b56d0.h"

void game_in_file_sqshTriMesh(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    int64_t q1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102b5995u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5995;
    case 0x102b599du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b599d;
    case 0x102b59d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b59d7;
    case 0x102b59dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b59db;
    case 0x102b59e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b59e2;
    case 0x102b59f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b59f5;
    case 0x102b5a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5a26;
    case 0x102b5a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5a2d;
    case 0x102b5a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5a30;
    case 0x102b5a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5a47;
    case 0x102b5a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102b5a52;
    default: break;
    }
E_102b5970:
    q1 = (int64_t)cow_muls(0x55555556u, arg2);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (72), (uint32_t)(arg2));
    t3 = cow_qhi(q1) + (cow_qhi(q1) >> 0x1fu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t3));
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
E_102b5995:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t4 = (SqVtx_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t4));
    }
E_102b599d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) + (20), (uint32_t)(arg3));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    (sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), 3u, t5, 0u, arg4, in_df, 0u, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = t6;
    *out_edx = arg5;
    pnx_esp = pnx_sp0_src - 0x1cu;
    (sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), 3u, t7, 1u, arg5, in_df, 0u, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (arg6 != 0u)
    {
        ecx = t8;
        edx = t9;
E_102b59d7:
        if ((int32_t)arg2 > 0)
        {
E_102b59db:
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
E_102b59e2:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xcu;
                t10 = sqMemFree(eax, 0x103c1fb0u, 0x1b2u, in_df, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_ecx);
                t12 = (*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
            }
E_102b59f5:
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10u;
            t13 = sqMemPoolAlloc(0u, 0x1b2u, 1u, arg2 << 2u, 0x103c1fb0u, in_df, in_ebp, in_ebx, edi, esi, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(XI_PTR(unsigned char *, arg1) + (76), (uint32_t)(t13));
            esi = arg6;
            edi = t13;
            ecx = arg2 << 2u >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = 0u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        }
    }
E_102b5a26:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102b5a2d:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    }
E_102b5a30:
    *out_eax = eax;
    *out_ecx = arg3;
    *out_edx = arg1 + 0x14u;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = SqBounds_ComputeBounds(arg1 + 0x14u, eax, arg3, 0u, edi, esi, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (arg6 == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
E_102b5a47:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (sqshTriMeshCalcVertexIndices(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), arg1, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_102b5a52:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
