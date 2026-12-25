/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#include "operator_delete_10311bf0.h"

void FFMsg_MsgOperation_dtor(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FFMsg_MsgOperation_Clear(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebx, in_edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(self + (4));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (FFMsg_MsgOperation_dtor(XI_CAST(unsigned char *, esi), 0u, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    }
    return;
}
