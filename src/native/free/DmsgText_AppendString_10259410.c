/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

void DmsgText_AppendString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    unsigned zf;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x18u, in_edi, in_esi);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = 0u;
    }
    else
    {
        edx = t2;
        edi = t1;
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(1u));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033ceacu));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
        TextInputFiles_AssignCStr(XI_CAST(unsigned char *, edi + 0xcu), arg1, 0u, eax, edi + 0xcu, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x1033cebcu));
        eax = edi;
    }
    esi = arg1;
    edi = 0x1034f2b8u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(7u));
    }
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_edx), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    (DmsgText_IsEmpty(XI_CAST(uint32_t *, t3), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    return;
}
