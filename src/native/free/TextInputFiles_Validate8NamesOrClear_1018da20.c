/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018da20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_Validate8NamesOrClear_1018da20.h"
#include "FsAcquaintanceContainer_fn_1018da10_1018da10.h"
#include "fn_1031471e_1031471e.h"

void TextInputFiles_Validate8NamesOrClear(unsigned char *self, uint32_t in_df, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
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
    uint32_t t6;
    unsigned zf;
    if (arg_0x4 != 0u)
    {
        edx = in_edx;
        ebp = arg_0x8;
        goto L_1018dae7;
    }
    eax = arg_0x4;
    ebp = arg_0x8;
    arg_0x4 = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0xffffffe9u - ebp);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = ebp + 0x17u;
    edi = 0xffffffe9u - ebp;
L_1018da4a: ;
    if ((int32_t)arg_0x4 >= 8) goto L_1018dab6;
    esi = 0u;
L_1018da53: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + esi - 0xfu)) == 0u) goto L_1018da82;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi - 0xfu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = fn_1031471e(XI_CAST(unsigned char *, (uint32_t)(int8_t)eax), (uint32_t)(int8_t)eax, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1018dae7;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < 15)
    {
        esi = esi + 1u;
        goto L_1018da53;
    }
    t4 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(t4 + 1u);
    ecx = t4 + 1u;
    ebx = ebx + 0x10u;
    goto L_1018da4a;
L_1018da82: ;
    edi = ebp + ebx + edi + esi + 8u;
    eax = 0u;
    ecx = (0xfu - esi) >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = 0xfu - esi & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t5 = arg_0x4;
    t6 = arg_0x8;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(t5 + 1u);
    ecx = t5 + 1u;
    edx = 0xfu - esi;
    ebx = ebx + 0x10u;
    edi = t6;
    goto L_1018da4a;
L_1018dab6: ;
    edx = 0u;
    esi = ebp + 8u;
L_1018dabb: ;
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_1018dad2;
    ecx = ~ecx - 1u;
    if ((int32_t)(edx + 1u) < 8)
    {
        edx = edx + 1u;
        esi = esi + 0x10u;
        goto L_1018dabb;
    }
    edx = edx + 1u;
L_1018dad2: ;
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(edx));
    xi_st8(XI_PTR(unsigned char *, ebp) + (268), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    FsAcquaintanceContainer_fn_1018da10(XI_CAST(uint32_t *, ebp)); return;
L_1018dae7: ;
    edi = ebp + 8u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, ebp) + (268), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    FsAcquaintanceContainer_fn_1018da10(XI_CAST(uint32_t *, ebp)); return;
}
