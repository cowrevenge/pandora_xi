/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_inner_step_b_10067b70.h"
#include "script_eval_logical_expression_inner_step_a_shared_step_10067990.h"

uint32_t script_eval_logical_expression_inner_step_b(unsigned char *self, uint32_t arg0, uint32_t arg1, uint32_t ebx, uint32_t edi, uint32_t esi, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t v_edi;
    uint32_t edx;
    uint32_t v_esi;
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

    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = pnx_sp0_src - 0x400u - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
L_10067b82: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10067b82;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    v_edi = t2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, v_edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t3 = v_edi - ~ecx;
    t4 = ecx;
    v_edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, v_edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t5 = v_edi;
    v_esi = t3;
    v_edi = t5 - 1u;
    ecx = ~t4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, v_edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-4 : 4u); v_edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, v_edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, v_esi)))); v_esi += (0u ? (uint32_t)-1 : 1u); v_edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-1040), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
    t6 = arg0;
    script_eval_logical_expression_inner_step_a_shared_step(XI_CAST(unsigned char *, t6), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), 0u, reg_eax, (*out_edi), reg_edx, (*out_esi), (pnx_sp0_src - 0x414u));
    v_esi = t6;
    *out_ebx = xi_ld32(pnx_sp0 + (-1028));
    *out_esi = xi_ld32(pnx_sp0 + (-1032));
    *out_edi = xi_ld32(pnx_sp0 + (-1036));
    return v_esi;
}
