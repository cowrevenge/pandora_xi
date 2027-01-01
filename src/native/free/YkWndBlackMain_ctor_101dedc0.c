/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dedc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_ctor_101dedc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "Yk_InitBase_101f67c0.h"

uint32_t YkWndBlackMain_ctor(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    Yk_InitBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10338f68u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10663498u)) != 0u) goto L_101dee2c;
    ecx = t1;
    edx = t2;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x14u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t4 = (*out_edx);
    if (t3 == 0u) goto L_101dee22;
    eax = t3;
    edx = t4;
    esi = t3;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, esi + 4u));
    xi_st16(XI_PTR(unsigned char *, esi + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(0x10338f20u));
    XI_GLOBAL(uint32_t, 0x10663498u) = (uint32_t)(esi);
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
L_101dee22: ;
    XI_GLOBAL(uint32_t, 0x10663498u) = (uint32_t)(0u);
L_101dee2c: ;
    *out_edi = in_edi;
    return (uint32_t)(uintptr_t)(self);
}
