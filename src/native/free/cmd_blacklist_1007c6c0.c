/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c6c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_blacklist_1007c6c0.h"
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#include "cmd_query_player_by_name_1007c740.h"

uint32_t cmd_blacklist(uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    cmd_query_player_by_name(XI_CAST(unsigned char *, (*out_ecx)), t3, 0x1007c7c0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    cmd_query_player_by_name(XI_CAST(unsigned char *, (*out_ecx)), t5, 0x1007c920u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return arg3;
L_1007c72b: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (YkWndBlackMain_YkWndBlackMain_OpenBlack(XI_CAST(struct YkWndBlackMain *, (XI_GLOBAL(uint32_t, 0x10663494u))), 0u, 0u, edi, edx, esi, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    edx = t7;
L_1007c736: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
