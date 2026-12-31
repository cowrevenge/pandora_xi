/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ca650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_do_decode_text_line_101ca650.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"

uint32_t CTkItemInfo_do_decode_text_line(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax)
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
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    unsigned zf;
    t1 = arg_0xc;
    edi = t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    arg_0xc = (uint32_t)(t2);
    if ((int32_t)(~ecx - 1u) <= 0) goto L_101ca69f;
    ebx = 0u;
    ebp = t1;
    esi = 0u;
L_101ca674: ;
    *out_eax = arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = YkWndBazarMessage_decode_text_line(XI_CAST(unsigned char *, ebp + esi), arg4, ebp + esi, arg4, 0u, esi, (pnx_sp0_src - 0x20u), arg2, ebp + esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    if (ebx == arg1) goto L_101ca6ac;
    eax = t3;
    if ((int32_t)(eax + esi) < (int32_t)arg_0xc)
    {
        ebx = ebx + 1u;
        esi = eax + esi;
        goto L_101ca674;
    }
L_101ca69f: ;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    return 0u;
L_101ca6ac: ;
    return ebp + esi;
    return eax;
}
