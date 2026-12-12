/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e94d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x075_100e94d0.h"
#include "fn_10312090_10312090.h"

uint32_t send_0x075(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t9;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    edi = arg3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100e950e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    ecx = t1;
    edi = t1;
    if ((int32_t)edi <= 0)
    {
        edx = in_edx;
        goto L_100e950e;
    }
    if (edi >= 0xfau)
    {
        edx = in_edx;
        goto L_100e950e;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x75u, 0u, 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        esi = t2;
        goto L_100e9514;
    }
    eax = t2;
    edx = t4;
L_100e950e: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e9514: ;
    xi_st8(XI_PTR(unsigned char *, esi) + (7), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)arg1));
    *out_ecx = (ecx & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = esi + 8u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = fn_10312090(esi + 8u, arg3, edi, (eax & 0xffffff00u) | (uint8_t)arg2, machine_edx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, edi + esi + 8u), (uint8_t)(0u));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(esi, 0xau, edi);
    t9 = machine_edx;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
