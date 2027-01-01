/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10.h"

uint32_t KaHelpMes_ResetLoadMes_wrapper(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        t1 = (XI_GLOBAL(uint8_t, 0x1047fe8fu));
        if ((uint8_t)t1 == 1u)
        {
            *out_edx = in_edx;
            KaHelpMes_ResetLoadMes_wrapper_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), reg_eax, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), &reg_ecx, out_edx);
            t2 = (*out_edx);
            edx = t2;
            reg_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
            t4 = KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, t3 + 0x20u), 1u);
            eax = t4;
        }
    }
    return eax;
}
