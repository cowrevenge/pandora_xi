/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4281 */
#define XI_TYPED
#include "CD3DXCodec_A8R8G8B8_Decode_102e4281.h"
#include "CD3DXCodec_ColorKey_102e23f6.h"

uintptr_t CD3DXCodec_A8R8G8B8_Decode(uint32_t pnx_entry, struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d2;
    double d4;
    double d7;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t8;
    uintptr_t t9;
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
            goto E_102e42ae;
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
            goto E_102e42b5;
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
            goto E_102e42e4;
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
            goto E_102e42ea;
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
            goto E_102e4308;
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
            goto E_102e430b;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e4312;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e4323;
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
    E_102e42ae:;
        x0 = (double)g_10329e94;
    L_102e42b5:;
    E_102e42b5:;
        t1 = ((struct o_102e4281_v47 *)eax)->f_2_1;
        arg_0xc = t1;
        d2 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10021280_v129 *)edx)->f_0 = (float)((float)d2);
        t3 = ((struct o_102e4281_v47 *)eax)->f_1_1;
        arg_0xc = t3;
        d4 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_10021280_v129 *)edx)->f_4 = (float)((float)d4);
        t5 = ((struct o_102e4281_v47 *)eax)->f_0_4;
        arg_0xc = (uint8_t)t5;
        if (((int32_t)((uint8_t)t5)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e42e4:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e42ea:;
        ((struct o_102e4281_v59 *)edx)->f_8 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t6 = ((struct o_10230f60_v4 *)eax)->f_3;
        arg_0xc = t6;
        d7 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * x0);
        ((struct o_102e4281_v59 *)edx)->f_c = (float)((float)d7);
        if ((uintptr_t)((((struct o_10230f60_v4 *)eax) + (1))) < esi)
        {
            eax = (uintptr_t)((((struct o_10230f60_v4 *)eax) + (1)));
            edx = (uintptr_t)((((struct o_102e4281_v59 *)edx) + (1)));
            goto L_102e42b5;
        }
        eax = (uintptr_t)((((struct o_10230f60_v4 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_102e4281_v59 *)edx) + (1)));
    E_102e4308:;
    }
E_102e430b:;
    if (self->f_10 != 0u)
    {
    E_102e4312:;
        t8 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t8;
        t9 = self->f_1058;
        t10 = CD3DXCodec_ColorKey((struct o_102e23f6_0 *)self, t8, 0u, pnx_st, pnx_top, pnx_fcw);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
E_102e4323:;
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
#define CD3DXCodec_A8R8G8B8_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXCodec_A8R8G8B8_Decode(((a0) == 0x102e42aeu ? 1u : (a0) == 0x102e42b5u ? 2u : (a0) == 0x102e42e4u ? 3u : (a0) == 0x102e42eau ? 4u : (a0) == 0x102e4308u ? 5u : (a0) == 0x102e430bu ? 6u : (a0) == 0x102e4312u ? 7u : (a0) == 0x102e4323u ? 8u : 0u), (struct o_102e4281_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
