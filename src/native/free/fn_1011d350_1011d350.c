/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1011d350_1011d350.h"
#include "fn_10315210_10315210.h"

uint32_t fn_1011d350(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    unsigned zf;

    t1 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), 0xau, in_edi, eax, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1011d370;
    }
    eax = t1;
    ecx = t2;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = ~ecx - 1u;
    return t3;
L_1011d370: ;
    return eax - arg1 + 1u;
    return eax;
}
