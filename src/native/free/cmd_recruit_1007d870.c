/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruit_1007d870.h"
#include "cmd_recruit_get_global_helper_102031c0.h"

uint32_t cmd_recruit(uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
        edx = in_edx;
        goto L_1007d885;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (cmd_recruit_get_global_helper(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_1007d8ff;
    }
    ecx = t2;
    edx = t3;
L_1007d885: ;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) == 2u) goto L_1007d8a4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100e4520u)(0xbu);
    t5 = machine_edx;
    eax = t4;
    edx = t5;
L_1007d899: ;
    if ((uint8_t)eax != 1u) goto L_1007d8ff;
L_1007d89d: ;
    *out_edx = edx;
    return arg3;
L_1007d8a4: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    esi = t6;
    edi = 0x10357d7cu;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
        edx = t6;
    }
    else
    {
        edx = t6;
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007d8d5;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100e46a0u)(0xbu, 1u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
    goto L_1007d899;
L_1007d8d5: ;
    esi = edx;
    edi = 0x1034f488u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007d89d;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100e46a0u)(0xbu, eax);
    t10 = machine_edx;
    if ((uint8_t)t9 == 1u)
    {
        edx = t10;
        goto L_1007d89d;
    }
    edx = t10;
L_1007d8ff: ;
    *out_edx = edx;
    return -arg3;
    return eax;
}
