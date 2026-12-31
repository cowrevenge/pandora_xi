/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessageTell_100a1580.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t RecvMessageTell(uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x120u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st8(pnx_sp0 + (-260), (uint8_t)(0xbfu));
    edi = arg3 + 0xcu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(pnx_sp0 + (-259), (uint8_t)(0u));
    t1 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg3 + 0xcu));
    t2 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    xi_st8(pnx_sp0 + (-258), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x124u);
    (FsTextInput_convertToString(XI_CAST(unsigned char *, t2), 0x100u, 0u, 0u, arg3 + 0xcu, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (pnx_sp0_src - 0x124u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
    t3 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0u, af, cf, in_df, in_ebp, in_ebx, edi, (*out_edx), in_esi, of, pf, sf, zf, in_ebp, in_ebx, edi, in_esi, (pnx_sp0_src - 0x120u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
