/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileParser_ctor_1010c8b0.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_fn_10109110_10109110.h"

uint32_t FDtFileParser_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st8(self + (2056), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (2057), (uint8_t)((uint8_t)arg2));
    edx = in_edx;
    ebx = 0x10u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x85cu);
L_1010c8d4: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (GNString_fn_10109110(edi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    if (ebx != 1u)
    {
        edx = t1;
        ebx = ebx - 1u;
        edi = edi + 8u;
        goto L_1010c8d4;
    }
    edx = t1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (GNString_fn_10109110((uint32_t)(uintptr_t)(self + 0x8e0u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10332e6cu));
    xi_st16(self + (2072), (uint16_t)(0u));
    xi_st32(self + (2068), (uint32_t)(0u));
    xi_st32(self + (2064), (uint32_t)(0u));
    xi_st32(self + (2060), (uint32_t)(0u));
    xi_st32(self + (2052), (uint32_t)(0u));
    xi_st16(self + (2074), (uint16_t)(0u));
    xi_st16(self + (2270), (uint16_t)(0u));
    (GNString_Empty(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x8e0u), 0u, 0u, edi, (*out_edx), in_esi, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
