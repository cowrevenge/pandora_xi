/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5930 */
#define XI_TYPED
#include "game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5930.h"
#include "game_in_file_sqshTriMesh_102b5970.h"
#include "sqshTriMeshLoad_in_file_sqshTriMesh_a_102b5340.h"

void game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_102b5930_v11 *eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102b5930_v11 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) sqshTriMeshLoad_in_file_sqshTriMesh_a(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102b5930_v11 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        esi = (uintptr_t)eax;
    }
    else
    {
        esi = (uintptr_t)eax;
        *out_edx = param_3;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            ((XI_AT(-32) game_in_file_sqshTriMesh(0u, param_3, param_4, param_5, (struct o_102b5970_4 *)((struct o_102b5930_v11 *)esi), param_1, param_2, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (uint32_t)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        edx = t3;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) game_do_sqshTriMeshLoad_in_file_sqshTriMesh_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
