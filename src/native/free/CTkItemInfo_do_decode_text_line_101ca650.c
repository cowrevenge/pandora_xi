/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca650 */
#define XI_TYPED
#include "CTkItemInfo_do_decode_text_line_101ca650.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"

uintptr_t CTkItemInfo_do_decode_text_line(uintptr_t arg4, struct o_100013c0_t3 *arg5, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t arg_0xc, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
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
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t2 = (~ecx) - 1u;
    arg_0xc = t2;
    if (((int32_t)((~ecx) - 1u)) <= 0)
    {
        goto L_101ca69f;
    }
    ebx = 0u;
    ebp = t1;
    esi = 0u;
L_101ca674:;
    *out_eax = arg4;
    t3 = (uint32_t)(XI_AT(-32) YkWndBazarMessage_decode_text_line((uint32_t)ebp + (uint32_t)esi, arg4, reg_ebx, reg_edi, reg_edx, reg_esi, arg2, (uint32_t)ebp + (uint32_t)esi, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    arg5->f_0 = t3;
    if (ebx == arg1)
    {
        goto L_101ca6ac;
    }
    eax = t3;
    if (((int32_t)(eax + (uint32_t)esi)) < ((int32_t)((uint32_t)arg_0xc)))
    {
        ebx = ebx + 1u;
        esi = eax + (uint32_t)esi;
        goto L_101ca674;
    }
L_101ca69f:;
    arg5->f_0 = 0u;
    return 0u;
L_101ca6ac:;
    return (uint32_t)ebp + (uint32_t)esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_do_decode_text_line(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkItemInfo_do_decode_text_line((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
