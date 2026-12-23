/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000ff70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_AddRef_1000ff70.h"

uint32_t CAppClassFactory_AddRef(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x24u));   /* kernel32.dll!EnterCriticalSection */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10329198u));
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 4u));   /* kernel32.dll!InterlockedIncrement */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ecx = t6;
        edx = t7;
        ebx = t5;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        ecx = t6;
        edx = t7;
        ebx = t5;
        ebp = t4;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x10456704u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1 + 0x24u));   /* kernel32.dll!LeaveCriticalSection */
    t11 = (*out_edx);
    *out_edx = t11;
    return ebx;
    return eax;
}
