/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7ea0 */
#define XI_TYPED
#include "NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0.h"
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"

void NetCellFont_do_md5_init_second_copy_wrapper(uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100be760_v3108 *arg3, uint32_t in_df)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    edi = (uintptr_t)arg2;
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
    ((XI_AT(-24) NetCellFont_do_md5_init_second_copy(t1, arg1, arg2, arg3, in_df, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_md5_init_second_copy_wrapper(a0, a1, a2, a3, a4) (XI_SP(a4) NetCellFont_do_md5_init_second_copy_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_100be760_v3108 *)(uintptr_t)(a2), (a3)))
