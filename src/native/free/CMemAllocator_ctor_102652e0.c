/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102652e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ctor_102652e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMemAllocator_ctor_inner_10265350.h"

uint32_t CMemAllocator_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x10265310u: eax = in_eax; edx = machine_edx; goto E_10265310;
    case 0x10265332u: eax = in_eax; edx = machine_edx; goto E_10265332;
    default: break;
    }
E_102652e0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327dbbu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x64u));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
    t2 = Allocator_Generic(0x64u, in_eax, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (t2 == 0u)
    {
        edx = t3;
        goto L_10265332;
    }
    eax = t2;
E_10265310:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = (CMemAllocator_ctor_inner(eax, 0u, arg1, arg2, edx, 0u, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    *out_edx = t5;
    return t4;
L_10265332: ;
E_10265332:
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    *out_edx = edx;
    return 0u;
    return eax;
}
