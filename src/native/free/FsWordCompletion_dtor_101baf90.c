/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101baf90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_dtor_101baf90.h"
#include "FsWordCategory_dtor_101ba5b0.h"
#include "FsWordCompletion_unload_101bb9e0.h"

void FsWordCompletion_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(FsWordCompletion_unload((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e2cu);
    edi = 0x40u;
L_101bafa9: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (FsWordCategory_dtor(XI_CAST(uint32_t *, esi - 0x1f0u), eax, esi - 0x1f0u, edx), 0u);
    t4 = machine_edx;
    if (edi != 1u)
    {
        eax = t3;
        edx = t4;
        esi = esi - 0x1f0u;
        edi = edi - 1u;
        goto L_101bafa9;
    }
    return;
}
