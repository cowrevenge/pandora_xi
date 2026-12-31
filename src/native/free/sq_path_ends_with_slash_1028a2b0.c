/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_path_ends_with_slash_1028a2b0.h"
#include "fn_103129b8_103129b8.h"
#include "pathSuffix_1028a600.h"

uint32_t sq_path_ends_with_slash(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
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
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ~ecx - 2u)) != 0x2fu)
    {
        ecx = ~ecx - 1u;
        goto L_1028a2cc;
    }
    return 0u;
L_1028a2cc: ;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pathSuffix(ecx, arg1, af, cf, in_df, 0u, 0u, edi, edx, esi, of, pf, sf, zf, 0u, edi, esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        esi = t1;
    }
    else
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        pnx_esp = pnx_sp0_src - 0x4u;
        fn_103129b8(XI_CAST(unsigned char *, ecx), esi, 0x10354054u, 0u, 0u, edi, edx, esi, (pnx_esp - 0xcu), 0x10354054u, (uint32_t *)(uintptr_t)(out_edx));
    }
    return esi;
    return eax;
}
