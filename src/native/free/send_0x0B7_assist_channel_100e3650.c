/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3650 */
#define XI_TYPED
#include "send_0x0B7_assist_channel_100e3650.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x0B7_assist_channel(struct o_10067bf0_v13 *arg4, struct o_10067bf0_v13 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100e36bf;
    }
    if (arg1->f_0 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
        goto L_100e36bf;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
    if (arg4 == 0)
    {
        goto L_100e36bf;
    }
    if (arg4->f_0 == 0u)
    {
        goto L_100e36bf;
    }
    if (((int32_t)((struct o_10103440_v5 *)g_104e0af4)->f_4) <= 1)
    {
        ecx = g_104e0af4;
    }
    else
    {
        ecx = g_104e0af4;
        if (((uint8_t)eax) >= 0x61u)
        {
            if (((uint8_t)eax) <= 0x7au)
            {
                arg1->f_0 = (uint8_t)((uint8_t)(((uint8_t)eax) - 0x20u));
                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) - 0x20u));
            }
        }
    }
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, reg_ebp, (uintptr_t)((void *)(*out_ecx)), reg_edi, reg_edx, reg_edx, 0xb7u, &pnx_callee_eax, out_ecx, &reg_edx, 0xb7u, 0u, 0u);
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e36bf;
    }
    eax = t1;
    ecx = t2;
    edx = t1;
    ((struct o_100e3650_v27 *)edx)->f_4 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e3650_v27 *)edx)->f_5 = (uint8_t)((uint8_t)arg3);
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
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    t3 = (~((uint32_t)ecx)) - 1u;
    if ((uint32_t)t3 <= 0xfu)
    {
        eax = t3;
        goto L_100e36c5;
    }
    eax = t3;
L_100e36bf:;
    return (uint32_t)eax & 0xffffff00u;
L_100e36c5:;
    esi = (uintptr_t)arg1;
    edi = edx + 6u;
    ecx = (uint32_t)eax >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100e3650_v27 *)edx)->a_6[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    edi = (uintptr_t)arg4;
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
            uint8_t a = (uint8_t)((uint32_t)eax);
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
    t4 = (~((uint32_t)ecx)) - 1u;
    if (t4 <= 0x96u)
    {
        ebx = ((uint32_t)eax) & 0xffffff00u;
        eax = t4;
    }
    else
    {
        ebx = ((uint32_t)eax) & 0xffffff00u;
        eax = 0x96u;
    }
    esi = (uintptr_t)arg4;
    edi = edx + 0x15u;
    ecx = ((uint32_t)eax) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)eax) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_100e3650_v27 *)edx)->a_15[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)ebx);
    *out_eax = ((uint32_t)eax) - 1u;
    t5 = enQueSet((struct o_100ddd20_0 *)edx, 0x16u, ((uint32_t)eax) - 1u, &reg_edx);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0B7_assist_channel(a0, a1, a2, a3, a4, a5, a6, a7, a8) send_0x0B7_assist_channel((struct o_10067bf0_v13 *)(uintptr_t)(a0), (struct o_10067bf0_v13 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
