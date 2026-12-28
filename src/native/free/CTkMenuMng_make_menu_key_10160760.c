/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_make_menu_key_10160760.h"
#include "fn_10312090_10312090.h"

uint32_t CTkMenuMng_make_menu_key(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x20u)
    {
        edx = arg2;
        goto L_10160777;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    edx = arg2;
L_1016076f: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0x20u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        edx = edx + 1u;
        goto L_1016076f;
    }
    edx = edx + 1u;
L_10160777: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0x20202020u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0x20202020u));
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
    if ((int32_t)(~ecx - 1u) <= 8)
    {
        ecx = ~ecx - 1u;
        goto L_101607ad;
    }
    ecx = ~ecx - 1u;
    if ((int32_t)ecx >= 32) goto L_101607a8;
    loc_10 = ecx;
    loc_14 = edx;
    loc_18 = arg1;
L_101607c2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    fn_10312090(loc_18, loc_14, loc_10, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
L_101607ca: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    if (xi_ld8(self + (181)) != 0u)
    {
        eax = (arg1 + 0x10u & 0xffffff00u) | xi_ld8(self + (181));
        goto L_10160886;
    }
    esi = arg1;
    edi = 0x10376364u;
    ecx = 0x11u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_10160811;
    eax = 0x10376350u;
L_10160801: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x10376350u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_10160801;
    }
    eax = eax + 1u;
    return (uint32_t)(eax);
L_101607a8: ;
    if ((int32_t)ecx > 8) goto L_101607ca;
L_101607ad: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x10376378u))));
    t1 = (XI_GLOBAL(uint32_t, 0x1037637cu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t1));
    eax = t1;
    loc_10 = ecx;
    ecx = arg1 + 8u;
    loc_14 = edx;
    loc_18 = arg1 + 8u;
    goto L_101607c2;
L_10160811: ;
    esi = arg1;
    edi = 0x1037633cu;
    ecx = 0x11u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1016083a;
    eax = 0x10376328u;
L_1016082a: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x10376328u), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_1016082a;
    }
    eax = eax + 1u;
    return (uint32_t)(eax);
L_1016083a: ;
    esi = arg1;
    edi = 0x10376314u;
    ecx = 0x11u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_10160863;
    eax = 0x10376300u;
L_10160853: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x10376300u), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t4;
        goto L_10160853;
    }
    eax = eax + 1u;
    return (uint32_t)(eax);
L_10160863: ;
    esi = arg1;
    edi = 0x103762ecu;
    ecx = 0x11u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = 0u;
    }
    else
    {
        eax = 0x103762d8u;
L_1016087c: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x103762d8u), (uint8_t)((uint8_t)t5));
        if ((uint8_t)t5 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t5;
            goto L_1016087c;
        }
        eax = eax + 1u;
    }
L_10160886: ;
    return (uint32_t)(eax);
}
