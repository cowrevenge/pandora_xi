/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e51ec */
#define XI_TYPED
#include "CD3DXCodec_D3DX_A16L16_Decode_102e51ec.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_D3DX_A16L16_Decode(uint32_t pnx_entry, struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d3;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e5219;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102e5220;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102e5232;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102e5238;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102e525b;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102e525e;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e5265;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e5276;
        default:
            break;
    }
    if ((((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2)) >= ((((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2)))
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
    }
    else
    {
        eax = ((uint32_t)self->f_18 + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
        edx = arg_0xc;
        esi = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
    E_102e5219:;
        x0 = (double)g_10329e9c;
    L_102e5220:;
    E_102e5220:;
        t1 = *((uint32_t *)eax);
        arg_0xc = (uint16_t)t1;
        if (((int32_t)((uint16_t)t1)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e5232:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e5238:;
        ((struct o_10056850_v7 *)edx)->f_8 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        ((struct o_10056850_v7 *)edx)->f_4 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        ((struct o_10056850_v7 *)edx)->f_0 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t2 = ((struct o_102e473f_v53 *)eax)->f_2;
        arg_0xc = t2;
        d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10056850_v7 *)edx)->f_c = (float)((float)d3);
        if ((uintptr_t)((((struct o_102e473f_v53 *)eax) + (1))) < esi)
        {
            eax = (uintptr_t)((((struct o_102e473f_v53 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
            goto L_102e5220;
        }
        eax = (uintptr_t)((((struct o_102e473f_v53 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_10056850_v7 *)edx) + (1)));
    E_102e525b:;
    }
E_102e525e:;
    if (self->f_10 != 0u)
    {
    E_102e5265:;
        t4 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t4;
        t5 = self->f_1058;
        t6 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t4, 0u, pnx_st, pnx_top, pnx_fcw);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
E_102e5276:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_D3DX_A16L16_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXCodec_D3DX_A16L16_Decode(((a0) == 0x102e5219u ? 1u : (a0) == 0x102e5220u ? 2u : (a0) == 0x102e5232u ? 3u : (a0) == 0x102e5238u ? 4u : (a0) == 0x102e525bu ? 5u : (a0) == 0x102e525eu ? 6u : (a0) == 0x102e5265u ? 7u : (a0) == 0x102e5276u ? 8u : 0u), (struct o_102e4281_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
