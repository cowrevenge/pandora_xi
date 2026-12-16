/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007f480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_blockhelp_1007f480.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "cmd_blockhelp_toggle_1012ad00.h"

uint32_t cmd_blockhelp(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t loc_c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    unsigned zf;
    if ((XI_GLOBAL(uint32_t, 0x1047d490u)) != 2u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d490u)) - 2u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_1007f4d1;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    esi = t1;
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
        edx = t1;
    }
    else
    {
        edx = t1;
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007f4b2;
    loc_c = eax;
L_1007f4d3: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (cmd_blockhelp_toggle(loc_c), 0u);
    t3 = machine_edx;
    t4 = -((uint8_t)t2 != 0u) + 0xf8u;
    *out_edx = t3;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), t4, cf, 0u, 0u, 0u, edi, edx, esi, of, pf, sf, zf, edx, t4, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    return arg3;
L_1007f4b2: ;
    esi = edx;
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
    }
    else
    {
        eax = -cf + 1u - cf;
    }
    if (eax != 0u) goto L_1007f4d1;
    loc_c = 1u;
    goto L_1007f4d3;
L_1007f4d1: ;
    loc_c = 0xffffffffu;
    goto L_1007f4d3;
    return eax;
}
