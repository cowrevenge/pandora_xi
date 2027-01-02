/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dd650 */
#define XI_TYPED
#include "YkWndBazarMessage_Encode2_101dd650.h"
#include "fn_10312090_10312090.h"

void YkWndBazarMessage_Encode2_101dd650(uintptr_t self, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint8_t *t2;
    struct x_menu_conf1 *t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10001520_v178 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    t1 = (uint32_t)arg_0x8;
    t2 = ((uint8_t *)arg_0x4);
    *t2 = (uint8_t)0u;
    arg_0x4 = 3u;
    t3 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)self + (t1 * 0x7bu)) + 0x1au);
    arg_0x8 = (uintptr_t)t3;
    ecx = (uint32_t)self + (t1 * 0x52u);
    edx = (uintptr_t)t3;
    ebx = (uintptr_t)t2;
L_101dd67f:;
    t4 = ((struct o_101dd650_v8 *)edx)->f_0;
    if (((uint8_t)t4) != 0u)
    {
        t5 = *((uint8_t *)ebx);
        if (((uint8_t)t5) != 0u)
        {
            edi = (uintptr_t)((uint8_t *)ebx);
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
            *((uint16_t *)((unsigned char *)((uint8_t *)edi) - 1)) = (uint16_t)g_10350e4c.f_0_2;
        }
        edi = (uintptr_t)((struct o_101dd650_v8 *)edx);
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
        t6 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)edi - (~ecx));
        t7 = ecx;
        edi = (uintptr_t)((uint8_t *)ebx);
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx)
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
        t8 = edi;
        esi = (uintptr_t)t6;
        edi = (uint32_t)t8 - 1u;
        ecx = (~t7) >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (~t7) & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
    t9 = ((uint32_t)arg_0x4) - 1u;
    t10 = (uint32_t)arg_0x4;
    arg_0x4 = t9;
    if (t10 != 1u)
    {
        edx = (uintptr_t)((((struct o_101dd650_v8 *)edx) + (1)));
        goto L_101dd67f;
    }
    eax = arg_0xc * 0x29u;
    ecx = (arg_0xc * 0x52u) + (uint32_t)self;
    edx = self;
    ebx = 3u;
    esi = arg_0x8;
    edi = ((arg_0xc * 0x7bu) + (uint32_t)self) + 0x1au;
L_101dd6ef:;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = fn_10312090((struct o_10001520_v178 *)edi, esi, 0x29u, eax, (*out_edx), out_edx);
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    if (((uint32_t)ebx) != 1u)
    {
        ebx = ((uint32_t)ebx) - 1u;
        esi = (uint32_t)esi + 0x29u;
        edi = (uint32_t)edi + 0x29u;
        goto L_101dd6ef;
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_Encode2_101dd650(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) YkWndBazarMessage_Encode2_101dd650((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))
