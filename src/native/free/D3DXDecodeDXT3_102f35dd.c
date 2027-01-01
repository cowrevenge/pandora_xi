/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f35dd */
#define XI_TYPED
#include "D3DXDecodeDXT3_102f35dd.h"

/* not converted yet: D3DXDecodeDXT1 */
#ifdef XI_JUDGE32
#include "D3DXDecodeDXT1_102f349f.h"
#ifdef XI_STACK
#define D3DXDecodeDXT1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(D3DXDecodeDXT1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define D3DXDecodeDXT1(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(D3DXDecodeDXT1)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t D3DXDecodeDXT1(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, ...);
#define D3DXDecodeDXT1(sp, ...) (D3DXDecodeDXT1)(__VA_ARGS__)
#endif
uintptr_t D3DXDecodeDXT3(uint32_t pnx_entry, struct o_102f35dd_1 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    struct o_102f35dd_10 *t2;
    uintptr_t t3;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f35f2;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f35f8;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3607;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3616;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f361c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3629;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3636;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3645;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f364b;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f3658;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102f365c;
        default:
            break;
    }
    t1 = (uintptr_t)(&((struct o_102f35dd_10 *)arg_0x8)->p_8);
    *out_eax = t1;
    t2 = ((struct o_102f35dd_10 *)arg_0x8);
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t3 = D3DXDecodeDXT1(-24, (uintptr_t)arg1, 0u, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), in_edx, (uint32_t)(*out_esi), t1, pnx_st, pnx_top, pnx_fcw, out_edx, (uintptr_t)arg1, t1);
    }
    eax = t3;
    esi = (uintptr_t)t2;
    loc_10 = t1;
E_102f35f2:;
    if (((int32_t)eax) >= 0)
    {
    E_102f35f8:;
        eax = (uintptr_t)(&arg1->p_c);
        ecx = *((uint32_t *)esi);
        edx = 8u;
        x0 = (double)g_1033976c;
    L_102f3607:;
    E_102f3607:;
        arg_0x8 = ecx & 0xfu;
        if (((int32_t)(ecx & 0xfu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0x8));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0x8));
        E_102f3616:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102f361c:;
        ((struct o_10045800_v30 *)eax)->f_0 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        if (edx != 1u)
        {
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = ecx >> 4u;
            edx = edx - 1u;
            goto L_102f3607;
        }
    E_102f3629:;
        eax = (uintptr_t)(&arg1->p_8c);
        ecx = 8u;
        esi = ((struct o_10063b80_v85 *)esi)->f_4;
    L_102f3636:;
    E_102f3636:;
        arg_0x8 = (uint32_t)esi & 0xfu;
        if (((int32_t)((uint32_t)esi & 0xfu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0x8));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0x8));
        E_102f3645:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102f364b:;
        ((struct o_10045800_v30 *)eax)->f_0 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_10045800_v30 *)eax) + (1)));
            ecx = ecx - 1u;
            esi = (uint32_t)esi >> 4u;
            goto L_102f3636;
        }
    E_102f3658:;
        eax = 0u;
    }
E_102f365c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef D3DXDecodeDXT1
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXDecodeDXT3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DXDecodeDXT3(((a0) == 0x102f35f2u ? 1u : (a0) == 0x102f35f8u ? 2u : (a0) == 0x102f3607u ? 3u : (a0) == 0x102f3616u ? 4u : (a0) == 0x102f361cu ? 5u : (a0) == 0x102f3629u ? 6u : (a0) == 0x102f3636u ? 7u : (a0) == 0x102f3645u ? 8u : (a0) == 0x102f364bu ? 9u : (a0) == 0x102f3658u ? 10u : (a0) == 0x102f365cu ? 11u : 0u), (struct o_102f35dd_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
