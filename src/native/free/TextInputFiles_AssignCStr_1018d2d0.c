/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_AssignCStr_1018d2d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_GrowCapacity_1018d230.h"
#include "XiString_XiString_ctor_1018d280.h"

uint32_t TextInputFiles_AssignCStr(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    unsigned zf;

    if (arg1 != 0u) goto L_1018d2e8;
    *out_edx = in_edx;
    XiString_XiString_ctor(XI_CAST(struct XiString *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t1 = (*out_edx);
    *out_edx = t1;
    return (uint32_t)(uintptr_t)(self);
L_1018d2e8: ;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t2));
    *out_ecx = t2 + 1u;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t4 = (TextInputFiles_GrowCapacity(t3, t2 + 1u, &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t4));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(t3)); xi_st32(pnx_sp0 + (-16), (uint32_t)(t2 + 1u)); pnx_callee_eax = (*out_eax); *out_edx = t6; t7 = Allocator_Generic(t4, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(t7));
    eax = t7;
    ecx = arg1;
    edx = t7;
L_1018d316: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = (eax & 0xffffff00u) | t8;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_1018d316;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
