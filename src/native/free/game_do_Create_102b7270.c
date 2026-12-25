/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b7270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_Create_102b7270.h"
#include "SqVtx_Create_102a9540.h"
#include "game_in_file_sqshSuQuadMesh_a_shared_step_102a9a50.h"
#include "sqVtxAllocateField_102a99a0.h"

void game_do_Create(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqVtx_Create((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (20), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (sqVtxAllocateField(t1, 0u, 3u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = pnx_gcall_at(pnx_esp, 0x102a99a0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), 1u, 3u, (uint32_t)(uintptr_t)(t1), 0u, 3u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = pnx_gcall_at(pnx_esp, 0x102a99a0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), 2u, 2u, (uint32_t)(uintptr_t)(t1), 1u, 3u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = game_in_file_sqshSuQuadMesh_a_shared_step(0u, t1, in_eax, (*out_ecx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (68), (uint32_t)(t13));
    pnx_esp = pnx_sp0_src - 0x2cu;
    pnx_gcall_at(pnx_esp, 0x102a99a0u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t13), 1u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 2u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t1));
    return;
}
