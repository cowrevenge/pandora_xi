/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018dfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_Validate64NamesOrClear_1018dfd0.h"
#include "fn_1031471e_1031471e.h"

void TextInputFiles_Validate64NamesOrClear(unsigned char *self, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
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
        goto L_1018e08a;
    }
    eax = arg_0x4;
    ebp = arg_0x8;
    arg_0x4 = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0xffffffe9u - ebp);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = ebp + 0x17u;
    edi = 0xffffffe9u - ebp;
L_1018dffa: ;
    if ((int32_t)arg_0x4 >= 64) goto L_1018e066;
    esi = 0u;
L_1018e003: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebx + esi - 0xfu)) == 0u) goto L_1018e032;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + esi - 0xfu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = fn_1031471e(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)eax, edx, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        edx = t3;
        goto L_1018e08a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if ((int32_t)(esi + 1u) < 15)
    {
        esi = esi + 1u;
        goto L_1018e003;
    }
    t4 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
    arg_0x4 = (uint32_t)(t4 + 1u);
    ecx = t4 + 1u;
    ebx = ebx + 0x14u;
    goto L_1018dffa;
L_1018e032: ;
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
    ebx = ebx + 0x14u;
    edi = t6;
    goto L_1018dffa;
L_1018e066: ;
    edx = 0u;
    esi = ebp + 8u;
L_1018e06b: ;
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
    if (~ecx == 1u) goto L_1018e082;
    ecx = ~ecx - 1u;
    if ((int32_t)(edx + 1u) < 64)
    {
        edx = edx + 1u;
        esi = esi + 0x14u;
        goto L_1018e06b;
    }
    edx = edx + 1u;
L_1018e082: ;
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(edx));
    *out_edx = edx;
    return;
L_1018e08a: ;
    edi = ebp + 8u;
    eax = 0u;
    ecx = 0x140u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(eax));
    *out_edx = edx;
    return;
}
