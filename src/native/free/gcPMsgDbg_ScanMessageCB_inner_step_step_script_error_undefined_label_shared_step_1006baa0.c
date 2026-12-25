/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006baa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step_1006baa0.h"
#include "Allocator_Generic_10311bfb.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void gcPMsgDbg_ScanMessageCB_inner_step_step_script_error_undefined_label_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (0)) == 0u) goto L_1006badd;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1006baa8: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = Allocator_Generic(0xcu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
            eax = 0u;
        }
        else
        {
            eax = t1;
            edx = t3;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = (script_error_undefined_label_shared_step(XI_CAST(uint32_t *, eax)), 0u);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(eax));
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (8))) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_1006baa8;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(arg1));
    return;
L_1006badd: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    return;
}
