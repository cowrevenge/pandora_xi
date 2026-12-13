/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10167440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_ctor_step_CallForEachElement_10167440.h"
#include "VectorCtorIterator_CallForEachElement_10001070.h"

uint32_t KO_ctor_step_CallForEachElement(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 0x20u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_10167451: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (VectorCtorIterator_CallForEachElement(0u, esi, 4u, 0x20u, 0x1005e100u, machine_eax, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (ebx != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = ebx - 1u;
        esi = esi + 0x8cu;
        goto L_10167451;
    }
    xi_st32(self + (0), (uint32_t)(0x10336614u));
    xi_st32(self + (4), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    eax = 0u;
    ecx = 0x460u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
