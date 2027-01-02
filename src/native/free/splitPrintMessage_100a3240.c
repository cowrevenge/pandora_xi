/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3240 */
#define XI_TYPED
#include "splitPrintMessage_100a3240.h"
#include "ChatLog_AddMessage_10127c00.h"

void splitPrintMessage(uintptr_t self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10129e80_v6 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10129e80_v6 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t zf;
    l_4.f_0_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = (uintptr_t)g_10578158;
    l_4.f_0_1 = (uint8_t)0xc8u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint8_t)0u;
    if (t1 != 0)
    {
        edi = arg1;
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
        t2 = (~ecx) - 1u;
        if (arg1 >= (uintptr_t)(((unsigned char *)arg1 + ((int32_t)t2))))
        {
            goto L_100a3305;
        }
        ebx = in_ebx;
        ebp = arg1;
        edi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)t2)));
    L_100a327f:;
        if ((uint32_t)ebp >= ((uint32_t)edi))
        {
            esi = ebp;
        }
        else
        {
            esi = ebp;
            ecx = (uint32_t)(ebp + 1u);
            edx = 0u;
        L_100a328a:;
            if ((*((uint8_t *)esi)) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
                goto L_100a32d4;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
            if (((uint8_t)eax) == 7u)
            {
                goto L_100a32d3;
            }
            if (((uint8_t)eax) == 0xdu)
            {
                goto L_100a32d3;
            }
            if (((uint8_t)eax) == 0xau)
            {
                goto L_100a32d3;
            }
            if (((int8_t)eax) >= 0)
            {
                goto L_100a32bd;
            }
            if ((((uint32_t)(ebp - (uintptr_t)((uint8_t *)esi))) + 0x800u) <= 2u)
            {
                eax = ((uint32_t)(ebp - (uintptr_t)((uint8_t *)esi))) + 0x800u;
                goto L_100a32d4;
            }
            eax = ((uint32_t)(ebp - (uintptr_t)((uint8_t *)esi))) + 0x800u;
            if (((uint32_t)edi) <= ecx)
            {
                goto L_100a32ce;
            }
            ecx = ecx + 2u;
            edx = edx + 2u;
            esi = (uintptr_t)(((uint8_t *)esi) + (2));
        L_100a32c0:;
            if (edx >= 0x800u)
            {
                goto L_100a32d4;
            }
            if ((uint32_t)esi < ((uint32_t)edi))
            {
                goto L_100a328a;
            }
        L_100a32d4:;
            if ((uintptr_t)((uint8_t *)esi) != ebp)
            {
                l_18.f_0 = 0u;
                l_1c.f_0 = 1u;
                l_20.f_0 = 0u;
                t3 = *((uint8_t *)esi);
                *((uint8_t *)esi) = (uint8_t)0u;
                l_24.f_0 = (uintptr_t)(&l_4);
                l_28.f_0 = ebp;
                *out_ebx = ((uint32_t)ebx & 0xffffff00u) | t3;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (XI_AT(-44) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)ebp, (uintptr_t)(&l_4), 0u, 0u, 0u, in_df, reg_ebp, (*out_ebx), reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, (struct o_10127c00_1 *)reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
                }
                *((uint8_t *)esi) = (uint8_t)((uint8_t)t3);
                eax = t4;
                ebx = ((uint32_t)ebx & 0xffffff00u) | t3;
            }
        }
        if ((*((uint8_t *)esi)) == 0u)
        {
            goto L_100a3305;
        }
        if ((uint32_t)esi < ((uint32_t)edi))
        {
            ebp = esi;
            goto L_100a327f;
        }
    }
L_100a3305:;
    *out_ebx = in_ebx;
    return;
L_100a32bd:;
    ecx = ecx + 1u;
    edx = edx + 1u;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    goto L_100a32c0;
L_100a32ce:;
    *((uint8_t *)esi) = (uint8_t)0u;
    goto L_100a32d4;
L_100a32d3:;
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    goto L_100a32d4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define splitPrintMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) splitPrintMessage((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
