/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100191d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTimerLow_create_100191d0.h"
#include "CXiTimerLow_ctor_10019490.h"
#include "Mem_AllocDefault_1002c890.h"

uint32_t XiTimerLow_create(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Mem_AllocDefault(0x20u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_100191ec;
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = CXiTimerLow_ctor(XI_CAST(unsigned char *, eax), edx, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        edx = t4;
        esi = t3;
        goto L_100191f0;
    }
L_100191ec: ;
    return 0u;
L_100191f0: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    return esi;
    return eax;
}
