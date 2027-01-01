/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_ctor_10133310.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInspect_CTkInspect_reset_10131530.h"

uint32_t CTkInspect_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    { pnx_callee_esi = reg_esi; (CTkInspect_CTkInspect_reset((uint32_t)(uintptr_t)(self), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103337e0u));
    XI_GLOBAL(uint32_t, 0x105781c4u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14fu), (uint8_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781b4u)) != 0u) goto L_1013336a;
    ecx = t1;
    edx = t2;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    if (t3 == 0u) goto L_10133364;
    eax = t3;
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(0x10333778u));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(1u));
    XI_GLOBAL(uint32_t, 0x105781b4u) = (uint32_t)(eax);
    return (uint32_t)(uintptr_t)(self);
L_10133364: ;
    XI_GLOBAL(uint32_t, 0x105781b4u) = (uint32_t)(0u);
L_1013336a: ;
    return (uint32_t)(uintptr_t)(self);
}
