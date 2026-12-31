/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156660 */
#define XI_TYPED
#include "TargetMenu_InitStringPair_10156660.h"
#include "text_is_vowel_102589b0.h"

void TargetMenu_InitStringPair(struct o_10156660_0 *self, uintptr_t arg1, struct o_101540a0_v270 *arg2, struct o_10078260_15 *arg3, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t zf;
    self->f_4 = arg1;
    self->a_8[0] = (uintptr_t)arg2;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100a0ef0_v197 *)edi)->f_0_1;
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
    self->a_8[2] = (uintptr_t)arg3;
    t1 = (~((uint32_t)ecx)) - 1u;
    self->a_8[1] = t1;
    edi = (uintptr_t)arg3;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100a0ef0_v197 *)edi)->f_0_1;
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
    t2 = (~((uint32_t)ecx)) - 1u;
    self->a_8[3] = t2;
    if ((uint32_t)arg1 > 3u)
    {
        goto L_101566c6;
    }
    ecx = t2;
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_101566a0;
        case 1:
            goto L_101566ad;
        case 2:
            ;
        case 3:
            goto L_101566ba;
        default:
            XI_TRAP(0x156699u, "switch");
    }
    return;
L_101566a0:;
    self->a_8[4] = 0u;
    return;
L_101566ad:;
    self->a_8[4] = 1u;
    return;
L_101566ba:;
    t4 = text_is_vowel(((void *)(*out_ecx)), (struct o_102589b0_1 *)arg2, (*out_edx), out_ecx, out_edx);
    self->a_8[4] = t4;
L_101566c6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_InitStringPair(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_InitStringPair((struct o_10156660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101540a0_v270 *)(uintptr_t)(a2), (struct o_10078260_15 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
