/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIO_path_has_extension_1028a1f0.h"
#include "sqScript_TokenEquals_1028a170.h"

uint32_t sqmdIO_path_has_extension(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_ebx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    unsigned zf;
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
    t1 = ~ecx - 1u;
    edi = arg2;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)t1 > (int32_t)(~ecx - 1u))
    {
        ecx = ~ecx - 1u;
        edx = t1;
        goto L_1028a21d;
    }
    return eax & 0xffffff00u;
L_1028a21d: ;
    t2 = arg1 + edx - ecx;
    *out_ebx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), arg2, arg2, 0u, edx, (pnx_sp0_src - 0x18u), t2, &pnx_callee_ecx, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return (-t3 & 0xffffff00u) | (uint8_t)((-(t3 != 0u) & 1u) - 1u);
    return eax;
}
