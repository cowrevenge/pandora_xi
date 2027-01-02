/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e92a0 */
#define XI_TYPED
#include "send_0x072_100e92a0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x072(void *self, uint32_t arg1, struct x_menu_conf1 *arg2, uint32_t in_df, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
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
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t zf;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100e92df;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), edi, edx, edx, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_100e92df;
    }
    eax = t1;
    ecx = t2;
    esi = t1;
    ((struct o_100e92a0_v13 *)esi)->f_a = (uint8_t)((uint8_t)arg1);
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
        goto L_100e92e3;
    }
    edx = (uintptr_t)arg2;
L_100e92df:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e92e3:;
    *out_ecx = esi + 0xcu;
    *out_edx = (uintptr_t)arg2;
    t4 = fn_10312090((struct o_10001520_v178 *)(esi + 0xcu), (uintptr_t)arg2, 0xfu, eax, (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = enQueSet((struct o_100ddd20_0 *)esi, 0x1cu, 0u, &pnx_callee_edx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x072(a0, a1, a2, a3, a4, a5, a6, a7) send_0x072((void *)(uintptr_t)(a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
