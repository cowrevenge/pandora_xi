/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StringPageLoad_10152ff0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "fn_10312fd6_10312fd6.h"

uint32_t StringPageLoad(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t1), arg2, eax, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)t2 < 0)
    {
        eax = t2;
        goto L_10153041;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = fn_10312fd6(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        goto L_10153041;
    }
    eax = t5;
    edx = t6;
    edi = t5;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), arg2, edi, esi, 0u, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)t7 < 0)
    {
        eax = t7;
        goto L_10153041;
    }
    xi_st32(XI_PTR(unsigned char *, 0x10578548u + arg1 * 4u), (uint32_t)(edi));
    *out_ebx = in_ebx;
    return (arg1 & 0xffffff00u) | 1u;
L_10153041: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
    return eax;
}
