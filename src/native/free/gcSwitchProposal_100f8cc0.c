/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcSwitchProposal_100f8cc0.h"
#include "fn_10312090_10312090.h"

uint32_t gcSwitchProposal(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100f8ce1;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xa0u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100f8ce5;
    }
    eax = t1;
L_100f8ce1: ;
    return eax & 0xffffff00u;
L_100f8ce5: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((uint8_t)arg1));
    if (arg2 == 0u)
    {
        edi = esi + 5u;
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(0u));
    }
    else
    {
        edi = esi + 5u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        fn_10312090(edi, arg2, 0x97u, arg2, machine_edx, &pnx_callee_edx);
        t4 = in_ecx;
        t5 = machine_edx;
        ecx = t4;
        edx = t5;
    }
    xi_st8(XI_PTR(unsigned char *, esi) + (155), (uint8_t)(0u));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t6 = ~ecx - 1u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 6u, t6);
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
