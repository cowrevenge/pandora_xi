/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101093b0 */
#define XI_TYPED
#include "std_string_assign_cstr_101093b0.h"

/* not converted yet: GNString_assign_substring */
#ifdef XI_JUDGE32
#include "GNString_assign_substring_10109340.h"
#ifdef XI_STACK
#define GNString_assign_substring(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(GNString_assign_substring)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14)))
#else
#define GNString_assign_substring(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(GNString_assign_substring)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t GNString_assign_substring(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define GNString_assign_substring(sp, ...) (GNString_assign_substring)(__VA_ARGS__)
#endif
uintptr_t std_string_assign_cstr(struct o_10109340_0 *self, uintptr_t arg1, uintptr_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t zf;
    if (arg1 == 0)
    {
        goto L_101093d6;
    }
    edi = arg1;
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
    *out_eax = eax;
    *out_edx = arg1;
    t2 = GNString_assign_substring(-16, (uintptr_t)self, arg1, t1, af, cf, in_df, 0u, 0u, (*out_edx), of, pf, sf, zf, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_101093d6:;
    *out_eax = in_eax;
    *out_edx = arg1;
    t4 = GNString_assign_substring(-16, (uintptr_t)self, arg1, 0u, af, cf, in_df, 0u, 0u, (*out_edx), of, pf, sf, zf, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}

#undef GNString_assign_substring

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_assign_cstr(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) std_string_assign_cstr((struct o_10109340_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
