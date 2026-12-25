/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e3650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0B7_assist_channel_100e3650.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x0B7_assist_channel(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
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
    unsigned zf;
    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_100e36bf;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100e36bf;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if (arg4 == 0u) goto L_100e36bf;
    if (xi_ld8(XI_PTR(unsigned char *, arg4) + (0)) == 0u) goto L_100e36bf;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (4)) <= 1)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e0af4u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104e0af4u));
        if ((uint8_t)eax >= 0x61u)
        {
            if ((uint8_t)eax <= 0x7au)
            {
                xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)((uint8_t)((uint8_t)eax - 0x20u)));
                eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
            }
        }
    }
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xb7u, 0u, 0u, (*out_ecx), edi, edx, edx, 0xb7u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100e36bf;
    }
    eax = t1;
    ecx = t2;
    edx = t1;
    xi_st8(XI_PTR(unsigned char *, edx) + (4), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, edx) + (5), (uint8_t)((uint8_t)arg3));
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
    if (t3 <= 0xfu)
    {
        eax = t3;
        goto L_100e36c5;
    }
    eax = t3;
L_100e36bf: ;
    return eax & 0xffffff00u;
L_100e36c5: ;
    esi = arg1;
    edi = edx + 6u;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, eax + edx + 6u), (uint8_t)(0u));
    edi = arg4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t4 = ~ecx - 1u;
    if (t4 <= 0x96u)
    {
        ebx = eax & 0xffffff00u;
        eax = t4;
    }
    else
    {
        ebx = eax & 0xffffff00u;
        eax = 0x96u;
    }
    esi = arg4;
    edi = edx + 0x15u;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, eax + edx + 0x15u), (uint8_t)((uint8_t)ebx));
    *out_eax = eax - 1u;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edx), 0x16u, (uint32_t)(uintptr_t)(eax - 1u));
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
