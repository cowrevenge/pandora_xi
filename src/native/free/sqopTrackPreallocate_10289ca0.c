/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10289ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopTrackPreallocate_10289ca0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqopTrackPreallocate(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg_0x8 <= 0) goto L_10289d00;
    edi = arg_0x8;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) == 0u)
    {
        esi = arg_0x4;
        goto L_10289cd8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    esi = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    sq_debug_printf(0x103b96c8u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(0x103b96a4u);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    return (uint32_t)(sq_debug_printf(t1, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
L_10289cd8: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = sqMemPoolAlloc(0u, 0xa3u, 1u, edi * 0xcu, 0x103b9698u, in_df, in_ebp, in_ebx, edi, esi, edi, esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
L_10289d00: ;
    return (uint32_t)(eax);
}
