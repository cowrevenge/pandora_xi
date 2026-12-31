/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendString_10259410.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "TextInputFiles_AssignCStr_1018d2d0.h"

uint32_t DmsgText_AppendString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, 0x10311bfbu, 0x0u, 0u, 0u, 0u, 3u, 0x18u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t2 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        TextInputFiles_AssignCStr(XI_CAST(unsigned char *, edi + 0xcu), arg1, in_df, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    pnx_esp = pnx_sp0_src - 0xcu;
    (DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    (DmsgText_IsEmpty(XI_CAST(uint32_t *, t3), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    return (uint32_t)(eax);
}
