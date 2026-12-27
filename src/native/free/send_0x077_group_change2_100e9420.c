/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9420 */
#define XI_TYPED
#include "send_0x077_group_change2_100e9420.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t send_0x077_group_change2(void *self, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t zf;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_100e9458;
    }
    eax = g_104dfd98;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x77u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, (*out_edx), (*out_edx), 0x77u, out_eax, out_ecx, out_edx, 0x77u, 0x77u, 0u);
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100e9458;
    }
    ecx = t2;
    esi = t1;
    edi = arg2;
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
    if (((~((uint32_t)ecx)) - 1u) <= 0x96u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_100e945c;
    }
L_100e9458:;
    return (uint32_t)eax & 0xffffff00u;
L_100e945c:;
    *out_ecx = (uint32_t)ecx;
    *out_edx = arg2;
    t3 = ((uint32_t)fn_10312090(esi + 4u, arg2, 0xfu, esi + 4u, (*out_edx), out_edx));
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    ((struct o_100e9420_v10 *)esi)->f_14 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e9420_v10 *)esi)->f_15 = (uint8_t)((uint8_t)arg3);
    t6 = XI_CALL_AT(-4, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)0x16u, (uintptr_t)0u);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x077_group_change2(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_0x077_group_change2((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
