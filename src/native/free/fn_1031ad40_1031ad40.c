/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031ad40 */
#define XI_TYPED
#include "fn_1031ad40_1031ad40.h"
#include "fn_1031aee1_1031aee1.h"
#include "fn_1031b0f6_1031b0f6.h"

uintptr_t fn_1031ad40(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    double x1;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            x1 = xi_st(pnx_st, pnx_top, 0);
            xin0 = xi_st(pnx_st, pnx_top, 1);
            goto E_1031ad4d;
        case 2:
            eax = machine_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            goto E_1031adb3;
        default:
            break;
    }
E_1031ad40:;
    ((uint8_t *)in_ebp)[-144] = (uint8_t)0xfeu;
    if (((uint8_t)((uint32_t)((uint32_t)self >> 8u))) != 0u)
    {
        goto L_1031ad96;
    }
E_1031ad4b:;
    eax = in_eax;
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff00ffu) | (((uint32_t)((uint8_t)((uint32_t)self >> 8u))) << 8u)));
    edx = in_edx;
    x1 = xin1;
L_1031ad4d:;
E_1031ad4d:;
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xin0 * log2(x1)));
    return XI_CALL_AT(0, (uintptr_t)0x1031ad5eu, 0xfu, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx, 0u);
L_1031ad96:;
E_1031ad96:;
    *out_ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff00ffu) | (((uint32_t)((uint8_t)((uint32_t)self >> 8u))) << 8u)));
    *out_edx = in_edx;
    t1 = fn_1031aee1(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1031adb3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1031ad9f:;
    if (eax == 2u)
    {
        ecx = ecx & 0xffff00ffu;
    }
    else
    {
        ecx = ecx & 0xffff00ffu;
    E_1031ada6:;
        ecx = (ecx & 0xffff00ffu) | (((uint32_t)((uint8_t)(~((uint8_t)(ecx >> 8u))))) << 8u);
    }
E_1031ada8:;
    x1 = fabs(xin1);
    goto L_1031ad4d;
L_1031adb3:;
E_1031adb3:;
    *out_edx = edx;
    return fn_1031b0f6(eax, (uint8_t *)in_ebp, pnx_st, pnx_top, 0u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1031ad40(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) fn_1031ad40(((a0) == 0x1031ad4du ? 1u : (a0) == 0x1031adb3u ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
