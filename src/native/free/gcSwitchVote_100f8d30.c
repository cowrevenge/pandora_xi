/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8d30 */
#define XI_TYPED
#include "gcSwitchVote_100f8d30.h"
#include "gcSwitchVote_inner_step_100f8db0.h"

/* not converted yet: chat_sender_is_blacklisted */
#ifdef XI_JUDGE32
#include "chat_sender_is_blacklisted_100e0a50.h"
#ifdef XI_STACK
#define chat_sender_is_blacklisted(sp, a0, a1, a2, a3, a4, a6, a7, a8) (chat_sender_is_blacklisted)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define chat_sender_is_blacklisted(sp, a0, a1, a2, a3, a4, a6, a7, a8) (chat_sender_is_blacklisted)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void chat_sender_is_blacklisted(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define chat_sender_is_blacklisted(sp, ...) (chat_sender_is_blacklisted)(__VA_ARGS__)
#endif
/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t gcSwitchVote(void *self, struct o_10065250_v113 *arg1, uint32_t arg2, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100f8d88;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0xa1u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0xa1u, out_eax, out_ecx, out_edx, 0xa1u, 0xa1u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100f8d88;
    }
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (gcSwitchVote_inner_step(esi + 5u, arg1, 0xfu, (uintptr_t)arg1), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((struct o_100f8d30_v12 *)esi)->f_5 != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = esi + 5u;
    }
    else
    {
        eax = (t4 & 0xffffff00u) | ((struct o_100f8d30_v12 *)esi)->f_5;
        ecx = t5;
        edx = t6;
        edi = esi + 5u;
        *out_ecx = ecx;
        *out_edx = edx;
        (gcSwitchVote_inner_step(edi, (struct o_10065250_v113 *)(&g_104df910), 0xfu, eax), 0u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        ecx = t7;
        edx = t8;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = (chat_sender_is_blacklisted(-16, edi, 0u, 0u, edi, esi, out_eax, out_ecx, out_edx), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0)
    {
        ecx = t10;
        edx = t11;
        goto L_100f8d8d;
    }
    eax = t9;
L_100f8d88:;
    return (uint32_t)eax & 0xffffff00u;
L_100f8d8d:;
    ((struct o_100f8d30_v12 *)esi)->f_4 = (uint8_t)((uint8_t)arg2);
    eax = 0u;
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
    t12 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    t13 = XI_CALL_AT(-8, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)6u, (uintptr_t)t12);
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef chat_sender_is_blacklisted
#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcSwitchVote(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcSwitchVote((void *)(uintptr_t)(a0), (struct o_10065250_v113 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
