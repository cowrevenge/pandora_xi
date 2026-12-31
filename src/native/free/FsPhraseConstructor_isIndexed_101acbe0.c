/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acbe0 */
#define XI_TYPED
#include "FsPhraseConstructor_isIndexed_101acbe0.h"

/* not converted yet: FsTextInput_IsMarkerAt */
#ifdef XI_JUDGE32
#include "FsTextInput_IsMarkerAt_101ad1b0.h"
#define FsTextInput_IsMarkerAt(a0, a1) ((uintptr_t)(uint32_t)(FsTextInput_IsMarkerAt)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t FsTextInput_IsMarkerAt(uintptr_t, uintptr_t);
#endif
uint32_t FsPhraseConstructor_isIndexed(struct x_menu_conf1 *arg1, uint32_t in_df, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101acc19;
    }
    edi = (uintptr_t)arg1;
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
    if (((int32_t)(t1 - 1u)) <= 0)
    {
        goto L_101acc19;
    }
    edx = in_edx;
    esi = 0u;
    edi = t1 - 1u;
L_101acc05:;
    *out_edx = edx;
    t2 = FsTextInput_IsMarkerAt((uintptr_t)arg1, esi);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        goto L_101acc22;
    }
    eax = t2;
    edx = t3;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((uint32_t)edi)))
    {
        esi = (uint32_t)esi + 1u;
        goto L_101acc05;
    }
L_101acc19:;
    return (uint32_t)eax & 0xffffff00u;
L_101acc22:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef FsTextInput_IsMarkerAt

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_isIndexed(a0, a1, a2, a3, a4, a5) FsPhraseConstructor_isIndexed((struct x_menu_conf1 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))
