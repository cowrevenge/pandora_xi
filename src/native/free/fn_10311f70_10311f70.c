/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311f70_10311f70.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10311f70(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x40u) == 0u)
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall(0x103171adu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
        t1 = in_ecx;
        t2 = machine_edx;
        *out_edi = 0xffffffffu;
        *out_ecx = t1;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t3 = pnx_gcall(0x10311fa1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
        t4 = in_ecx;
        t5 = machine_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
        (free_unlock_file_103171ff(0u, arg1, in_eax, t5, t5, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t6 = machine_edx;
        edx = t6;
        edi = t3;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        edx = in_edx;
        edi = 0xffffffffu;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return 0u;
}
