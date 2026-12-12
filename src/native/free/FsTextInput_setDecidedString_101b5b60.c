/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_setDecidedString_101b5b60.h"
#include "FsPhraseConstructor_clear_101abbf0.h"

uint32_t FsTextInput_setDecidedString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_101b5bae;
    }
    if (xi_ld32(self + (61704)) == 1u) goto L_101b5ba1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (FsPhraseConstructor_clear((uint32_t)(uintptr_t)(self + 0x7e30u), eax, 0u), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = ~ecx - 1u;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101abc50u)(arg1, t3);
    return 1u;
L_101b5ba1: ;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x101908d0u)();
    eax = t4;
L_101b5bae: ;
    return 0xffffffffu;
    return eax;
}
