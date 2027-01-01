/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101092c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString__copyData_101092c0.h"
#include "GNHeap_free_filled_10108600.h"
#include "GNString_Empty_101094d0.h"
#include "GNString__expand_101091d0.h"
#include "GNString_set__rec_const_10109100.h"

uint32_t GNString__copyData(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;

    *out_edx = in_edx;
    t1 = GNString_Empty(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, in_eax, reg_edi, (*out_edx), reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_10109311;
    }
    ecx = t2;
    edx = t3;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t4 = ~ecx - 1u;
    *out_eax = eax;
    *out_edx = edx;
    t5 = GNString__expand(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t4, 0u, 0u, in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
        goto L_10109331;
    }
    eax = t5;
    edx = t6;
    ebp = t4;
    t7 = (uint16_t)ebp + 1u;
    esi = arg1;
    edi = eax;
    ecx = t7 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t7 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
L_10109311: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        *out_eax = eax;
        *out_ecx = t8;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t9 = GNHeap_free_filled(0u, t8, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *out_edx = t11;
        { pnx_callee_eax = (*out_eax); t12 = GNHeap_free_filled(0u, esi, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    GNString_set__rec_const(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), (*out_eax));
    t14 = (*out_edx);
    edx = t14;
L_10109331: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
