/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e85d0 */
#define XI_TYPED
#include "gcGmCommandSet_100e85d0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGmCommandSet(void *self, uintptr_t arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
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
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0x1eu, out_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_100e85e9;
    }
    eax = t1;
    edx = t3;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e85e9:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    fn_10312090((struct o_10001520_v178 *)(esi + 4u), arg1, 0x96u, arg1, (*out_edx), out_edx);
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
    t7 = enQueSet((struct o_100ddd20_0 *)esi, 6u, t6, &pnx_callee_edx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGmCommandSet(a0, a1, a2, a3, a4, a5, a6, a7) gcGmCommandSet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
