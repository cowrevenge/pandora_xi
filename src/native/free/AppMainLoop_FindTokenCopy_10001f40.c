/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10001f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AppMainLoop_FindTokenCopy_10001f40.h"
#include "fn_10311ef0_10311ef0.h"

uint32_t AppMainLoop_FindTokenCopy(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x103d3c88u)) == 0u) goto L_10001fd0;
    edx = (XI_GLOBAL(uint32_t, 0x103d3c88u));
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
    *out_ecx = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = fn_10311ef0(0u, edx, arg1, eax, in_ecx, edi, edx, esi, eax, edx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = in_edx;
    if (t2 == 0u) goto L_10001fd0;
    ecx = t3;
    edx = t4;
    edi = t1;
    *out_ecx = ecx;
    t5 = (XI_GLOBAL(uint32_t, 0x103d3c88u));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = fn_10311ef0(0u, t5, arg1, t5, in_ecx, edi, edx, esi, t5, edx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = in_ecx;
    t8 = in_edx;
    if (t6 == 0u) goto L_10001fd0;
    eax = t6;
    ecx = t7;
    edx = t8;
L_10001f83: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + edi)) == 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + edi));
        goto L_10001fd5;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + edi));
    if ((uint8_t)ecx == 0u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x30u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x31u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x32u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x33u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x34u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x35u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x36u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x37u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x38u) goto L_10001fd5;
    if ((uint8_t)ecx == 0x39u) goto L_10001fd5;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = fn_10311ef0(0u, eax + 1u, arg1, eax + 1u, in_ecx, edi, edx, esi, eax + 1u, edx, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = in_ecx;
    t11 = in_edx;
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10001f83;
    }
L_10001fd0: ;
    return 0u;
L_10001fd5: ;
    if (arg2 == 0u)
    {
        eax = eax + edi;
    }
    else
    {
        eax = eax + edi;
        edx = arg2;
        esi = 0u;
        edi = arg3;
L_10001fe5: ;
        if (esi != 0u) goto L_10002004;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x20u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            goto L_10002020;
        }
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)ecx == 0u) goto L_10002020;
        if ((uint8_t)ecx == 9u) goto L_10002020;
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)ecx));
        eax = eax + 1u;
        edx = edx + 1u;
        esi = 1u;
        goto L_10001fe5;
    }
L_10002026: ;
    return eax;
L_10002004: ;
    if (edi != 0u) goto L_10002018;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x20u) goto L_10002023;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx == 0u) goto L_10002023;
    zf = (uint8_t)((uint8_t)ecx - 9u) == 0u;
L_10002019: ;
    if (zf) goto L_10002023;
    t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t12));
    ecx = (ecx & 0xffffff00u) | t12;
    edx = edx + 1u;
L_10002020: ;
    eax = eax + 1u;
    goto L_10001fe5;
L_10002018: ;
    zf = edi == 1u;
    edi = edi - 1u;
    goto L_10002019;
L_10002023: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    goto L_10002026;
    return eax;
}
