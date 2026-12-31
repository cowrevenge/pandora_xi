/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ccb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0D0_wrapper_101ccb60.h"
#include "diary_do_diary_entry_delete_101cc6a0.h"
#include "send_0x0D0_100f0b60.h"

uint32_t send_0x0D0_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(diary_do_diary_entry_delete((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x8u)));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        goto L_101ccb75;
    }
    edx = t2;
    *out_edx = edx;
    return 4u;
L_101ccb75: ;
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3a4u);
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (send_0x0D0((pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
    return 0u;
}
