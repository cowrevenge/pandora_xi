/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a4860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoStreamArrayChannelSave_102a4860.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoFrameChannelSave_10294890.h"

void sqmoStreamArrayChannelSave(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x102a4874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102a4874;
    case 0x102a487eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102a487e;
    default: break;
    }
E_102a4860:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;

    t1 = sq_debug_printf(0x103b27fcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a4874:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

    t4 = sq_debug_printf(0x103bdb9cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a487e:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_edx = edx;
    sqmoFrameChannelSave(XI_CAST(unsigned char *, ecx), arg_0x4, 0u, eax, 0u, 0u, 0u, edx, 0u, pnx_esp, arg_0x8, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
