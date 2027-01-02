/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285f20 */
#define XI_TYPED
#include "sqmdDMBAlignFileIfNeeded_10285f20.h"
#include "fn_10313de9_10313de9.h"
#include "sqmdDMBAlignFile_10285f40.h"

uintptr_t sqmdDMBAlignFileIfNeeded_10285f20(void *self, uintptr_t in_edx, uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    void *ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    uintptr_t t3;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-12) fn_10313de9(arg_0x4, reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)(eax & 0x8000000fu)) >= 0)
    {
        zf = (eax & 0x8000000fu) == 0u;
        eax = eax & 0x8000000fu;
    }
    else
    {
        eax = eax & 0x8000000fu;
        zf = (((eax - 1u) | 0xfffffff0u) + 1u) == 0u;
        eax = ((eax - 1u) | 0xfffffff0u) + 1u;
    }
    if (!zf)
    {
        goto L_10010285f40;
    }
    *out_edi = in_edi;
    return 0u;
L_10010285f40:;
    l_4.f_0 = in_edi;
    *out_edi = arg_0x4;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return (XI_AT(0) sqmdDMBAlignFile(0u, ecx, reg_ebx, (*out_edi), edx, reg_esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBAlignFileIfNeeded_10285f20(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) sqmdDMBAlignFileIfNeeded_10285f20((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
