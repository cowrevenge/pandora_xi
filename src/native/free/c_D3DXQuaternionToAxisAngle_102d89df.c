/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d89df */
#define XI_TYPED
#include "c_D3DXQuaternionToAxisAngle_102d89df.h"

uintptr_t c_D3DXQuaternionToAxisAngle(uint32_t pnx_entry, struct o_10026ef0_0 *arg1, struct o_10003890_v392 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d1;
    double d12;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t10;
    uint32_t t11;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a1f;
        case 2:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a23;
        case 3:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a41;
        case 4:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a43;
        case 5:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a4a;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a52;
        case 7:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a58;
        case 8:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a5e;
        case 9:
            eax = (uint32_t)(*out_eax);
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a6c;
        case 10:
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a73;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102d8a77;
        default:
            break;
    }
E_102d89df:;
    d1 = (double)arg1->f_4;
    d2 = (double)arg1->f_8;
    d3 = (double)arg1->f_c;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if (((xi_fsw(d4, (double)g_1032ac8c, (*pnx_top), 1u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        x0 = d4;
    E_102d8a58:;
        if (arg2 != 0)
        {
        E_102d8a5e:;
            arg2->f_0 = (float)((float)1.0);
            arg2->f_4 = (float)((float)0.0);
            arg2->f_8 = (float)((float)0.0);
        }
    E_102d8a6c:;
        if (arg3 == 0)
        {
            eax = (uintptr_t)arg3;
            edx = in_edx;
        }
        else
        {
        E_102d8a73:;
            arg3->f_0 = (float)((float)0.0);
            eax = (uintptr_t)arg3;
            edx = in_edx;
        }
    }
    else
    {
        x0 = d4;
    E_102d8a1f:;
    E_102d8a41:;
        if (arg2 != 0)
        {
        E_102d8a23:;
            d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(x0)));
            d6 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_0));
            arg2->f_0 = (float)((float)d6);
            d7 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_4));
            arg2->f_4 = (float)((float)d7);
            d8 = xi_fr(pnx_fcw, d5 * ((double)arg1->f_8));
            arg2->f_8 = (float)((float)d8);
        }
    E_102d8a43:;
        if (arg3 == 0)
        {
            eax = (uintptr_t)arg2;
            edx = in_edx;
        }
        else
        {
        E_102d8a4a:;
            *out_eax = (uintptr_t)arg2;
            *out_edx = in_edx;
            d9 = (double)arg1->f_c;
            xi_fpush(pnx_st, pnx_top, d9);
            t10 = XI_CALL_AT(0, (uintptr_t)c_10313820, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)in_esi, (uintptr_t)in_ebp);
            t11 = (uint32_t)(*out_edx);
            d12 = xi_fpop(pnx_st, pnx_top);
            eax = t10;
            edx = t11;
            x0 = d12;
        E_102d8a52:;
            arg3->f_0 = (float)((float)xi_fr(pnx_fcw, x0 + x0));
        }
    }
E_102d8a77:;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionToAxisAngle(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) c_D3DXQuaternionToAxisAngle(((a0) == 0x102d8a1fu ? 1u : (a0) == 0x102d8a23u ? 2u : (a0) == 0x102d8a41u ? 3u : (a0) == 0x102d8a43u ? 4u : (a0) == 0x102d8a4au ? 5u : (a0) == 0x102d8a52u ? 6u : (a0) == 0x102d8a58u ? 7u : (a0) == 0x102d8a5eu ? 8u : (a0) == 0x102d8a6cu ? 9u : (a0) == 0x102d8a73u ? 10u : (a0) == 0x102d8a77u ? 11u : 0u), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (a16))))
