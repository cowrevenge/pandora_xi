/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ca520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_decode_text_line_wrapper_101ca520.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"

uintptr_t YkWndBazarMessage_decode_text_line_wrapper(uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_eax)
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
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;
    edi = arg2;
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
    t1 = (~ecx) - 1u;
    if (((int32_t)t1) <= 0)
    {
        ebx = 0u;
        goto L_101ca55b;
    }
    ebx = 0u;
    esi = 0u;
    edi = t1;
L_101ca53e:;
    *out_eax = arg3;
    t2 = (uint32_t)(XI_AT(-32) YkWndBazarMessage_decode_text_line((uintptr_t)(((unsigned char *)arg2 + ((int32_t)esi) * XI_BY(1, 5))), arg3, reg_ebx, reg_edi, reg_edx, reg_esi, arg1, (uintptr_t)(((unsigned char *)arg2 + ((int32_t)esi) * XI_BY(1, 5))), &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (((int32_t)(esi + t2)) < ((int32_t)((uint32_t)edi)))
    {
        ebx = ((uint32_t)ebx) + 1u;
        esi = esi + t2;
        goto L_101ca53e;
    }
    ebx = ((uint32_t)ebx) + 1u;
L_101ca55b:;
    return ebx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_decode_text_line_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBazarMessage_decode_text_line_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
