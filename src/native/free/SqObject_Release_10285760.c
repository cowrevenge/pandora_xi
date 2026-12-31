/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqObject_Release_10285760.h"
#include "sq_debug_printf_102858b0.h"

uint32_t SqObject_Release(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12));
        ecx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
        goto L_10285775;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))) + (12));
    ecx = arg_0x4;
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (uint32_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx)));
    return 0u;
L_10285775: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)(sq_debug_printf(0x103b7c98u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
}
