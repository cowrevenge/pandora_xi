/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBazarMessage_decode_text_line_wrapper_101ca520.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"

uint32_t YkWndBazarMessage_decode_text_line_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    unsigned zf;
    edi = arg2;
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
    if ((int32_t)t1 <= 0)
    {
        ebx = 0u;
        goto L_101ca55b;
    }
    ebx = 0u;
    esi = 0u;
    edi = t1;
L_101ca53e: ;
    *out_eax = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YkWndBazarMessage_decode_text_line(XI_CAST(unsigned char *, arg2 + esi), arg3, arg2 + esi, arg3, 0u, esi, (pnx_sp0_src - 0x20u), arg1, arg2 + esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((int32_t)(esi + t2) < (int32_t)edi)
    {
        ebx = ebx + 1u;
        esi = esi + t2;
        goto L_101ca53e;
    }
    ebx = ebx + 1u;
L_101ca55b: ;
    return ebx;
    return eax;
}
