/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7ea0 */
#define XI_TYPED
#include "NetCellFont_do_md5_init_second_copy_wrapper_100d7ea0.h"

/* not converted yet: NetCellFont_do_md5_init_second_copy */
#ifdef XI_JUDGE32
#include "NetCellFont_do_md5_init_second_copy_100d7ed0.h"
#ifdef XI_STACK
#define NetCellFont_do_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (NetCellFont_do_md5_init_second_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define NetCellFont_do_md5_init_second_copy(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (NetCellFont_do_md5_init_second_copy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void NetCellFont_do_md5_init_second_copy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define NetCellFont_do_md5_init_second_copy(sp, ...) (NetCellFont_do_md5_init_second_copy)(__VA_ARGS__)
#endif
void NetCellFont_do_md5_init_second_copy_wrapper(uintptr_t arg1, struct o_10001e70_v187 *arg2, uintptr_t arg3, uint32_t in_df)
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
            uint8_t b = *((uint8_t *)edi);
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
    (NetCellFont_do_md5_init_second_copy(-24, t1, arg1, (uintptr_t)arg2, arg3, in_df, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    return;
}

#undef NetCellFont_do_md5_init_second_copy

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_md5_init_second_copy_wrapper(a0, a1, a2, a3, a4) (XI_SP(a4) NetCellFont_do_md5_init_second_copy_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3)))
