/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLoadPlayerScheduler_100b8b20.h"
#include "XiEvent_getwork_100af4b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void XiEvent_CodeLoadPlayerScheduler(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
            *out_eax = t1;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0x14u;
            (YmScheduler_LoadAndExecute(t2 + 0x13f8u, 0x6e69616du, t1, t1, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
}
