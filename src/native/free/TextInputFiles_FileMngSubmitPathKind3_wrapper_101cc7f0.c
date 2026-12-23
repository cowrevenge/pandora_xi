/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t TextInputFiles_FileMngSubmitPathKind3_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0u)
    {
        eax = arg2;
        ecx = arg1;
    }
    else
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x378u);
    }
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), ecx, eax, eax, 0x54u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = ((int32_t)t1 >= 0) - 1u & 5u;
    return t2;
    return eax;
}
