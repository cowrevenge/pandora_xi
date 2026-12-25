/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x077_group_change2_100e9420.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x077_group_change2(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e9458;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x77u, 0u, 0u, (*out_ecx), edi, (*out_edx), (*out_edx), 0x77u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e9458;
    }
    ecx = t2;
    esi = t1;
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
    if (~ecx - 1u <= 0x96u)
    {
        ecx = ~ecx - 1u;
        goto L_100e945c;
    }
L_100e9458: ;
    return eax & 0xffffff00u;
L_100e945c: ;
    *out_ecx = ecx;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = fn_10312090(esi + 4u, arg2, 0xfu, esi + 4u, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (20), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, esi) + (21), (uint8_t)((uint8_t)arg3));
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x16u, 0u);
    return (t6 & 0xffffff00u) | 1u;
    return eax;
}
