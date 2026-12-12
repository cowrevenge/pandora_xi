/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e92a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x072_100e92a0.h"
#include "fn_10312090_10312090.h"

uint32_t send_0x072(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t8;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100e92df;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x72u, 0u, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_100e92df;
    }
    eax = t1;
    ecx = t2;
    esi = t1;
    xi_st8(XI_PTR(unsigned char *, esi) + (10), (uint8_t)((uint8_t)arg1));
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx - 1u <= 0x96u) goto L_100e92e3;
    edx = arg2;
L_100e92df: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e92e3: ;
    *out_ecx = esi + 0xcu;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = fn_10312090(esi + 0xcu, arg2, 0xfu, eax, machine_edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0x1cu, 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
