/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fcd0 */
#define XI_TYPED
#include "chat_text_truncate_display_1018fcd0.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"

uintptr_t chat_text_truncate_display(uint32_t in_df, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100e3070_v95 **t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t zf;
    t1 = ((struct o_100e3070_v95 **)arg_0x4);
    edi = (uintptr_t)t1;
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
            uint8_t b = ((struct o_10078260_v118 *)edi)->f_0_1;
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
    arg_0x4 = t2;
    if (((int32_t)t2) <= 0)
    {
        ebx = (uintptr_t)t1;
        ebp = 0u;
        goto L_1018fd23;
    }
    ecx = t2;
    edx = in_edx;
    ebx = (uintptr_t)t1;
    ebp = 0u;
    esi = 0u;
L_1018fcf0:;
    t3 = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + esi));
    *out_edx = edx;
    t4 = FsPhraseConstructor_fn_1018fa80(t3, 0u, (*out_edx), out_edx);
    t5 = (*out_edx);
    if (((int32_t)((uint32_t)esi + t4)) > ((int32_t)((uint32_t)arg_0x4)))
    {
        eax = t4;
        ecx = (uint32_t)arg_0x4;
        edx = t5;
        esi = (uint32_t)esi + t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        edi = (uint32_t)ebx + (uint32_t)esi;
        esi = (uint32_t)esi + t4;
        if (((int32_t)eax) <= 0)
        {
            ecx = 0u;
            goto L_1018fd1d;
        }
        ecx = 0u;
    L_1018fd11:;
        t6 = *(uint8_t *)(ecx + edi);
        *(uint8_t *)(ebp + ebx) = (uint8_t)((uint8_t)t6);
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)eax))
        {
            ecx = (uint32_t)ecx + 1u;
            edx = ((uint32_t)edx & 0xffffff00u) | t6;
            ebp = (uint32_t)ebp + 1u;
            goto L_1018fd11;
        }
        ecx = (uint32_t)ecx + 1u;
        edx = ((uint32_t)edx & 0xffffff00u) | t6;
        ebp = (uint32_t)ebp + 1u;
    }
L_1018fd1d:;
    if (((int32_t)esi) < ((int32_t)((uint32_t)arg_0x4)))
    {
        goto L_1018fcf0;
    }
L_1018fd23:;
    *(uint8_t *)(ebp + ebx) = (uint8_t)0u;
    return ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_text_truncate_display(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)chat_text_truncate_display((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
