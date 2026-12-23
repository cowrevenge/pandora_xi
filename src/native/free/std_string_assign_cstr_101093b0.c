/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101093b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_string_assign_cstr_101093b0.h"
#include "GNString_assign_substring_10109340.h"

void std_string_assign_cstr(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    if (arg1 == 0u) goto L_101093d6;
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
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)(GNString_assign_substring((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, t1, af, cf, in_df, 0u, 0u, (*out_edx), of, pf, sf, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_101093d6: ;
    *out_eax = in_eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (uint32_t)(uintptr_t)(GNString_assign_substring((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, af, cf, in_df, 0u, 0u, (*out_edx), of, pf, sf, zf, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    *out_edx = t5;
    return;
}
