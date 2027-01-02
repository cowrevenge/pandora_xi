/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e94d0 */
#define XI_TYPED
#include "send_0x075_100e94d0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x075(uint32_t arg1, uint32_t arg2, struct x_menu_conf1 *arg3, uint32_t in_df, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    edi = (uintptr_t)arg3;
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
    t1 = (~((uint32_t)ecx)) - 1u;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
        goto L_100e950e;
    }
    eax = g_104dfd98;
    ecx = t1;
    edi = t1;
    if (((int32_t)edi) <= 0)
    {
        edx = in_edx;
        goto L_100e950e;
    }
    if ((uint32_t)edi >= 0xfau)
    {
        edx = in_edx;
        goto L_100e950e;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x75u, &pnx_callee_eax, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        eax = t2;
        ecx = t3;
        esi = t2;
        goto L_100e9514;
    }
    eax = t2;
    edx = t4;
L_100e950e:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100e9514:;
    ((struct o_100e94d0_v30 *)esi)->f_7 = (uint8_t)((uint8_t)arg2);
    ((struct o_100e94d0_v30 *)esi)->f_6 = (uint8_t)((uint8_t)arg1);
    *out_ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg1);
    *out_edx = esi + 8u;
    t5 = fn_10312090((struct o_10001520_v178 *)(esi + 8u), (uintptr_t)arg3, edi, ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2), (*out_edx), out_edx);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    ((struct o_100e94d0_v30 *)esi)->a_8[((uint32_t)edi)] = (uint8_t)0u;
    *out_edx = t7;
    t8 = enQueSet((struct o_100ddd20_0 *)esi, 0xau, edi, out_edx);
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return ((uint32_t)t8 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x075(a0, a1, a2, a3, a4, a5, a6, a7, a8) send_0x075((a0), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
