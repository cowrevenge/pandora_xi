/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023da20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwSetErrorString2_1023da20.h"
#include "IwErrorList_add_line_1023d950.h"

uint32_t IwSetErrorString2(unsigned char *self, uint32_t eax0, uint32_t ecx, uint32_t edx0, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = eax0;
    uint32_t edx = edx0;

    /* 1023da20: mov al, byte ptr [ecx + 0x51] */
    const uint8_t b51 = xi_ld8(self + (81));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b51;

    /* 1023da23: test al, al / 1023da25: je ret */
    if (b51 == 0u)
    {
        *out_edx = edx;
        return eax;
    }

    /* 1023da27: mov al, byte ptr [ecx + 0x50] */
    const uint8_t b50 = xi_ld8(self + (80));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b50;

    /* 1023da2a: test al, al / 1023da2c: jl ret */
    if ((int8_t)b50 < 0)
    {
        *out_edx = edx;
        return eax;
    }

    /* 1023da2e: cmp al, 1 / 1023da30: jg ret */
    if ((int8_t)b50 > 1)
    {
        *out_edx = edx;
        return eax;
    }

    /* 1023da32: call 0x1023d950 */
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(uintptr_t)((IwErrorList_add_line((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));

    /* 1023da37: ret 4 */
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}
