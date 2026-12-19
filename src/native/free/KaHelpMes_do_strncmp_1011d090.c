/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_do_strncmp_1011d090.h"

uint32_t KaHelpMes_do_strncmp(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    t1 = (XI_GLOBAL(uint32_t, 0x1036c9a4u));
    xi_st16(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint16_t)((XI_GLOBAL(uint16_t, 0x1034f2b8u))));
    xi_st32(pnx_sp0 + (-62), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    t2 = (XI_GLOBAL(uint8_t, 0x1036c9a2u));
    xi_st32(pnx_sp0 + (-58), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-30), (uint8_t)((uint8_t)t2));
    xi_st32(pnx_sp0 + (-54), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-50), (uint16_t)(0u));
    t3 = (XI_GLOBAL(uint16_t, 0x1036c9a0u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-29), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-32), (uint16_t)((uint16_t)t3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    t4 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-25), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-21), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t4));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        goto L_1011d15f;
    }
    ecx = ~ecx - 1u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
L_1011d12d: ;
    edi = edx;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t5 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 - t5));
    *out_eax = arg1 - t5;
    *out_ecx = t5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-68)));
    t6 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1 - t5), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t8;
        goto L_1011d198;
    }
    ecx = t7;
    edi = esi + 0x10u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx != 1u)
    {
        ecx = ~ecx - 1u;
        edx = esi + 0x10u;
        esi = esi + 0x10u;
        goto L_1011d12d;
    }
    ecx = ~ecx - 1u;
L_1011d15f: ;
    edi = 0x10353e04u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = arg1 - (~ecx - 1u);
    esi = t9;
    edi = 0x10353e04u;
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
        eax = t9;
        edx = 0u;
    }
    else
    {
        eax = t9;
        edx = -cf + 1u - cf;
    }
    if (edx != 0u) goto L_1011d1a1;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (1)) >= 48)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        goto L_1011d1a1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((int8_t)eax <= 57) goto L_1011d1a1;
L_1011d198: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1011d1a1: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
