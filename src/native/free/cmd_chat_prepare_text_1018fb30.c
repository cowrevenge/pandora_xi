/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018fb30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "cmd_chat_prepare_text_1018fb30.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "Text_ClassifyChar_1018fa20.h"

uintptr_t cmd_chat_prepare_text(uintptr_t arg1, uintptr_t in_df, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint8_t *ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_100e3070_v95 **t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = ((struct o_100e3070_v95 **)arg_0x8);
    edi = (uintptr_t)t1;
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
    t2 = (~ecx) - 1u;
    if (((int32_t)((~ecx) - 1u)) <= 0)
    {
        loc_4 = t2;
        goto L_1018fc20;
    }
    ecx = t2;
    ebx = (uintptr_t)t1;
    loc_4 = t2;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_1018fb55:;
    t3 = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + edi));
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = FsPhraseConstructor_fn_1018fa80(t3, 0u, (*out_edx), out_edx);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    t7 = (t5 & 0xffffff00u) | (*(uint8_t *)(ebx + edi + 1));
    t8 = ((uint32_t)t6 & 0xffffff00u) | (*(uint8_t *)(ebx + edi));
    arg_0x8 = t4;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (uint32_t)Text_ClassifyChar(t8, t7, (*out_edx), out_edx);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    if ((t9 - 1u) > 3u)
    {
        edx = t11;
        ebp = (uint8_t *)XI_NARROW((uint32_t)ebx + (uint32_t)edi);
        goto L_1018fbf3;
    }
    eax = t9 - 1u;
    ecx = t10;
    edx = t11;
    ebp = (uint8_t *)XI_NARROW((uint32_t)ebx + (uint32_t)edi);
    switch (eax)
    {
        case 3:
            goto L_1018fb85;
        case 0:
            goto L_1018fbd2;
        case 1:
            ;
        case 2:
            goto L_1018fbfe;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1018fb85:;
    if (ebp[0] == 0xfdu)
    {
        if ((*(uint8_t *)(ebx + edi + 1)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + edi + 1));
            if ((*(uint8_t *)(ebx + edi + 2)) != 0u)
            {
                eax = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + edi + 2));
                if ((*(uint8_t *)(ebx + edi + 3)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | (*(uint8_t *)(ebx + edi + 3));
                    if ((*(uint8_t *)(ebx + edi + 4)) != 0u)
                    {
                        if ((*(uint8_t *)(ebx + edi + 5)) == 0xfdu)
                        {
                            if (((int32_t)((uint32_t)arg_0x8)) <= 0)
                            {
                                goto L_1018fbfe;
                            }
                            eax = 0u;
                            ecx = (uint32_t)arg_0x8;
                        L_1018fbbc:;
                            *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)ebp[(int32_t)eax];
                            if (((int32_t)(eax + 1u)) < ((int32_t)((uint32_t)arg_0x8)))
                            {
                                eax = eax + 1u;
                                ecx = (uint32_t)arg_0x8;
                                esi = (uint32_t)esi + 1u;
                                goto L_1018fbbc;
                            }
                            esi = (uint32_t)esi + 1u;
                            edx = arg1;
                        }
                    }
                }
            }
        }
    }
L_1018fbfe:;
    if (((int32_t)((uint32_t)edi + ((uint32_t)arg_0x8))) < ((int32_t)loc_4))
    {
        eax = loc_4;
        ecx = (uint32_t)arg_0x8;
        edi = (uint32_t)edi + ((uint32_t)arg_0x8);
        goto L_1018fb55;
    }
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    return esi;
L_1018fbd2:;
    if (ebp[0] == 0u)
    {
        goto L_1018fbfe;
    }
    ecx = (ecx & 0xffffff00u) | ebp[0];
    if ((*(uint8_t *)(ebx + edi + 1)) == 0u)
    {
        goto L_1018fbfe;
    }
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)ecx);
    *(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)esi))) = (uint8_t)(*(uint8_t *)(ebx + edi + 1));
    esi = (uint32_t)esi + 1u;
L_1018fbfd:;
    esi = (uint32_t)esi + 1u;
    goto L_1018fbfe;
L_1018fbf3:;
    t13 = *ebp;
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t13);
    edx = ((uint32_t)edx & 0xffffff00u) | t13;
    goto L_1018fbfd;
L_1018fc20:;
    ((struct o_10078260_v118 *)arg1)->f_0_1 = (uint8_t)0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_chat_prepare_text(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)cmd_chat_prepare_text((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
