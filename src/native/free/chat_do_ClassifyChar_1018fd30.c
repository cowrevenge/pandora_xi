/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fd30 */
#define XI_TYPED
#include "chat_do_ClassifyChar_1018fd30.h"
#include "Text_ClassifyChar_1018fa20.h"

uint32_t chat_do_ClassifyChar(struct o_1018fd30_0 *arg1, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t zf;
    edi = (uintptr_t)arg1;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)t1) <= 0)
    {
        edi = 0u;
        goto L_1018fd7a;
    }
    ecx = t1;
    edx = in_edx;
    ebp = t1;
    esi = 0u;
    edi = 0u;
L_1018fd4e:;
    t2 = (eax & 0xffffff00u) | arg1->a_1[(int32_t)esi];
    t3 = ((uint32_t)ecx & 0xffffff00u) | arg1->a_0[(int32_t)esi];
    *out_ecx = t3;
    *out_edx = edx;
    t4 = (uint32_t)Text_ClassifyChar(t3, t2, (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 3u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1018fd73;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax == 2u)
    {
        goto L_1018fd73;
    }
    t7 = arg1->a_0[(int32_t)esi];
    arg1->a_0[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t7);
    edx = ((uint32_t)edx & 0xffffff00u) | t7;
    esi = esi + 1u;
    edi = ((uint32_t)edi) + 1u;
L_1018fd76:;
    if (((int32_t)esi) < ((int32_t)ebp))
    {
        goto L_1018fd4e;
    }
L_1018fd7a:;
    arg1->a_0[(int32_t)((uint32_t)edi)] = (uint8_t)0u;
    return (uint32_t)edi;
L_1018fd73:;
    esi = esi + 2u;
    goto L_1018fd76;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_do_ClassifyChar(a0, a1, a2, a3, a4, a5) chat_do_ClassifyChar((struct o_1018fd30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
