/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bafc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_init_101bafc0.h"
#include "FsWordCategory_init_101ba5c0.h"
#include "FsWordCompletion_unload_101bb9e0.h"

void FsWordCompletion_init(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(FsWordCompletion_unload((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx));
    t2 = machine_edx;
    xi_st32(self + (516), (uint32_t)(0u));
    eax = t1;
    edx = t2;
    ebp = 0x40u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22cu);
L_101bafde: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = (FsWordCategory_init(XI_CAST(uint32_t *, edi), &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if (ebp != 1u)
    {
        eax = t3;
        edx = t5;
        ebp = ebp - 1u;
        edi = edi + 0x1f0u;
        goto L_101bafde;
    }
    ecx = t4;
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (532), (uint32_t)(0xffffffffu));
    xi_st32(self + (536), (uint32_t)(0xffffffffu));
    xi_st32(self + (540), (uint32_t)(0xffffffffu));
    xi_st32(self + (544), (uint32_t)(0xffffffffu));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st8(self + (0), (uint8_t)(0u));
    eax = 0x103d3c84u;
L_101bb01f: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x103d3c84u + 0x30u), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_101bb01f;
    }
    xi_st32(self + (520), (uint32_t)(0u));
    xi_st32(self + (524), (uint32_t)(0u));
    xi_st32(self + (528), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (512), (uint32_t)(0u));
    return;
}
