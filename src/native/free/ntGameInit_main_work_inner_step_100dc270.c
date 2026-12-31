/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_main_work_inner_step_100dc270.h"
#include "ntGameEnd_shared_step_100dc2d0.h"
#include "ntGameInit_main_work_inner_step_inner_step_100dc3b0.h"

uint32_t ntGameInit_main_work_inner_step(uint32_t in_df, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint32_t, 0x104ae8acu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104ae8acu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = ntGameEnd_shared_step(0u, (*out_eax), 0u, edi, in_edx, in_esi, 0u, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t1 = (*out_edx);
        edx = t1;
    }
    XI_GLOBAL(uint32_t, 0x104ae8acu) = (uint32_t)(0x10492e18u);
;
    edi = 0x10492e18u;
    eax = 0u;
    ecx = 0x6bf2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = (XI_GLOBAL(uint32_t, 0x104ae8acu)) + 0x1afc0u;
    *out_eax = t2;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = ntGameInit_main_work_inner_step_inner_step(0u, t2, in_df, edi, edx, in_esi, edi, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        goto L_100dc2b3;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = ntGameEnd_shared_step(0u, (*out_eax), 0u, edi, edx, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t6 & 0xffffff00u;
L_100dc2b3: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
