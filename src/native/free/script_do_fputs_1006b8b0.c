/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_fputs_1006b8b0.h"
#include "fn_1031400a_1031400a.h"

uint32_t script_do_fputs(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    unsigned zf;

    eax = in_eax;
    ecx = arg1;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
L_1006b8ba: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_1006b8ba;
    }
    ecx = ecx + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    edi = t2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)(~ecx - 1u) > 0)
    {
        ecx = ~ecx - 1u;
        edx = t2;
        if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 1u)) != 0xau)
        {
            xi_st8(XI_PTR(unsigned char *, ecx + edx), (uint8_t)(0xau));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st8(XI_PTR(unsigned char *, ecx + t3 + 1u), (uint8_t)(0u));
            eax = t3;
        }
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = t4;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); t5 = fn_1031400a(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), eax, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), t4, &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}
