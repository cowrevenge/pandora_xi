/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100fc8a0_100fc8a0.h"
#include "fn_10311ef0_10311ef0.h"

uint32_t fn_100fc8a0(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    unsigned zf;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = fn_10311ef0(0u, arg1, arg2, arg1, edi, in_edx, in_esi, arg1, (pnx_sp0_src - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    if (t1 == 0u)
    {
        edx = t1;
    }
    else
    {
        ecx = t2;
        edx = t1;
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
        if (xi_ld8(XI_PTR(unsigned char *, edx + ~ecx - 1u)) == 0u)
        {
            edx = edx + ~ecx - 1u;
            goto L_100fc8db;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + ~ecx - 1u));
        edx = edx + ~ecx - 1u;
L_100fc8cb: ;
        if ((uint8_t)eax == 0x20u) goto L_100fc8d3;
        if ((uint8_t)eax != 9u) goto L_100fc8db;
L_100fc8d3: ;
        if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
            edx = edx + 1u;
            goto L_100fc8cb;
        }
        edx = edx + 1u;
    }
L_100fc8db: ;
    return edx;
    return eax;
}
