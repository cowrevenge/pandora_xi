/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_OnUpdatePrimitive_10146fb0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkPersona_OnUpdatePrimitive(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    const uint8_t b = xi_ld8(XI_PTR(unsigned char *, ecx) + (16));
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b;

    if (b != 0)
    {
        const uint32_t arg = ecx + 0x14u;
        const uint32_t callee_self = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));

        *out_eax = arg;
        *out_ecx = callee_self;
        *out_edx = edx;

        *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, callee_self), arg, 0u, (pnx_esp - 0x8u), arg, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

        eax = (*out_eax);
        edx = (*out_edx);
    }

    *out_eax = eax;
    *out_edx = edx;
    return eax;
    return eax;
}
