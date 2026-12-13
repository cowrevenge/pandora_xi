/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_blacklist_1007c6c0.h"
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#include "cmd_query_player_by_name_1007c740.h"

uint32_t cmd_blacklist(uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    unsigned zf;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) < 3)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d490u));
        goto L_1007c72b;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
    esi = t1;
    edi = 0x10357dd8u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = t1;
        edx = t2;
        goto L_1007c701;
    }
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    cmd_query_player_by_name(XI_CAST(unsigned char *, t3), 0x1007c7c0u, 0x1007c7c0u, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = machine_edx;
    *out_edx = t4;
    return arg3;
L_1007c701: ;
    esi = eax;
    edi = 0x10357da0u;
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007c736;
    t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    cmd_query_player_by_name(XI_CAST(unsigned char *, t5), 0x1007c920u, 0x1007c920u, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = machine_edx;
    *out_edx = t6;
    return arg3;
L_1007c72b: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (YkWndBlackMain_YkWndBlackMain_OpenBlack(XI_CAST(struct YkWndBlackMain *, (XI_GLOBAL(uint32_t, 0x10663494u))), 0u, (XI_GLOBAL(uint32_t, 0x10663494u)), edi, edx, esi, zf, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    edx = t7;
L_1007c736: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
