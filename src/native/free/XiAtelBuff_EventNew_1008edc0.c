/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008edc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_EventNew_1008edc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiEvent_RestoreActer_100bd5f0.h"
#include "XiEvent_ctor_100bd1a0.h"
#include "operator_delete_10311bf0.h"

void XiAtelBuff_EventNew(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int8_t)xi_ld8(self + (288)) >= 0)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0x268u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
            esi = 0u;
        }
        else
        {
            eax = t1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t3 = XiEvent_ctor(0u, XI_CAST(unsigned char *, eax), arg1, arg3, arg3, in_ebx, in_edi, arg2, esi, in_edi, esi, (pnx_sp0_src - 0x18u), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
            esi = t3;
        }
        t5 = xi_ld8(self + (288));
        xi_st32(self + (212), (uint32_t)(esi));
        if ((int8_t)t5 >= 0)
        {
            eax = (eax & 0xffffff00u) | t5;
            if (esi != 0u)
            {
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x8u;
                t6 = XiEvent_RestoreActer(XI_CAST(unsigned char *, esi), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                xi_st32(self + (212), (uint32_t)(0u));
            }
        }
    }
    return;
}
