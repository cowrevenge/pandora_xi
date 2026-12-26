/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_FindFile_a_10072770.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

uint32_t CMoSchedularTask_do_FindFile_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint8_t)arg6 == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047d130u));
        ecx = arg2;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047d130u));
        XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(edx + 1u);
;
        if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (36)) & 0x7fu) != 1u)
        {
            edx = edx + 1u;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmResourceFile_FindFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = edx + 1u;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(edx));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
        {
            ecx = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
    }
    *out_edx = arg4 & arg5;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YmResourceFile_FindResourceNextMine_shared_step(arg1, ecx, arg3, arg4 & arg5, arg5, edx, 1u, arg3, (pnx_esp - 0x20u), &pnx_callee_edi, &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    *out_edx = t3;
    return arg1;
    return eax;
}
