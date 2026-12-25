/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e94d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x075_100e94d0.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x075(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x75u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x75u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = fn_10312090(esi + 8u, arg3, edi, (eax & 0xffffff00u) | (uint8_t)arg2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, edi + esi + 8u), (uint8_t)(0u));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0xau, (uint32_t)(uintptr_t)(edi));
    t9 = (*out_edx);
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
    return eax;
}
