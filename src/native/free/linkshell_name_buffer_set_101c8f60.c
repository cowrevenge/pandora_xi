/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8f60 */
#define XI_TYPED
#include "linkshell_name_buffer_set_101c8f60.h"

/* not converted yet: fn_100ed590 */
#ifdef XI_JUDGE32
#include "fn_100ed590_100ed590.h"
#ifdef XI_STACK
#define fn_100ed590(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_100ed590)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4)))
#else
#define fn_100ed590(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(fn_100ed590)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t fn_100ed590(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define fn_100ed590(sp, ...) (fn_100ed590)(__VA_ARGS__)
#endif
uintptr_t linkshell_name_buffer_set(uintptr_t arg1, uintptr_t in_df)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    g_10662e40.f_0 = 0u;
    *((uint32_t *)&g_10662e40.p_4) = 0u;
    *((uint32_t *)&g_10662e40.p_8) = 0u;
    *((uint32_t *)&g_10662e40.p_c) = 0u;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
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
    if (((~ecx) - 1u) < 0x14u)
    {
        ecx = (~ecx) - 1u;
        ((uint32_t)fn_100ed590(-16, 0x10u, arg1, in_df, (uintptr_t)(&g_10662e40)));
        *((uint8_t *)&g_10662e40.p_f) = (uint8_t)0u;
    }
    return (uintptr_t)(&g_10662e40);
}

#undef fn_100ed590

/* the judge's shim includes this file and calls it with 32-bit words */
#define linkshell_name_buffer_set(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) linkshell_name_buffer_set((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
