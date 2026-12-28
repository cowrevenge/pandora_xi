/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e85d0 */
#define XI_TYPED
#include "gcGmCommandSet_100e85d0.h"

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
uint32_t gcGmCommandSet(void *self, uintptr_t arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x1eu, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0x1eu, out_eax, out_ecx, out_edx, 0x1eu, 0x1eu, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e85e9;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e85e9:;
    *out_ecx = ecx;
    *out_edx = edx;
    ((uint32_t)fn_10312090(esi + 4u, arg1, 0x96u, arg1, (*out_edx), out_edx));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    ((struct o_100e8580_v12 *)esi)->f_9a = (uint8_t)0u;
    edi = esi + 4u;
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
    t6 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = t5;
    t7 = XI_CALL_AT(-8, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)6u, (uintptr_t)t6);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGmCommandSet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) gcGmCommandSet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
