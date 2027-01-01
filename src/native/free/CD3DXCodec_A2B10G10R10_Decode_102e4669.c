/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e4669 */
#define XI_TYPED
#include "CD3DXCodec_A2B10G10R10_Decode_102e4669.h"

/* not converted yet: CD3DXCodec_ColorKey */
#ifdef XI_JUDGE32
#include "CD3DXCodec_ColorKey_102e23f6.h"
#define CD3DXCodec_ColorKey(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CD3DXCodec_ColorKey)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5)))
#else
extern uintptr_t CD3DXCodec_ColorKey(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
uintptr_t CD3DXCodec_A2B10G10R10_Decode(uint32_t pnx_entry, struct o_102e4281_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d9;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102e469a;
        case 2:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46a7;
        case 3:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46b5;
        case 4:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46bb;
        case 5:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46d0;
        case 6:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46d6;
        case 7:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46ec;
        case 8:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e46f2;
        case 9:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e4706;
        case 10:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e470c;
        case 11:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_10.f_0;
            goto E_102e471f;
        case 12:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_102e4723;
        case 13:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            self = ((struct o_102e4281_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e472a;
        case 14:
            eax = (uintptr_t)((struct o_10001e70_v187 *)(*out_eax));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102e473b;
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
        edi = (((uint32_t)self->f_18 + ((uint32_t)self->f_1058 * 4u)) + (self->f_1050 * arg1)) + (self->f_1054 * arg2);
    E_102e469a:;
        x0 = (double)g_10346180;
    L_102e46a7:;
    E_102e46a7:;
        t1 = (*((uint32_t *)eax)) & 0x3ffu;
        t2 = *((uint32_t *)eax);
        arg_0xc = t1;
        if (((int32_t)(t2 & 0x3ffu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e46b5:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e46bb:;
        ((struct o_10014390_v713 *)edx)->f_0 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t3 = ((*((uint32_t *)eax)) >> 0xau) & 0x3ffu;
        t4 = *((uint32_t *)eax);
        arg_0xc = t3;
        if (((int32_t)((t4 >> 0xau) & 0x3ffu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e46d0:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e46d6:;
        ((struct o_100277c0_0 *)edx)->f_4 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t5 = ((*((uint32_t *)eax)) >> 0x14u) & 0x3ffu;
        t6 = *((uint32_t *)eax);
        arg_0xc = t5;
        if (((int32_t)((t6 >> 0x14u) & 0x3ffu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e46ec:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e46f2:;
        ((struct o_1000be50_v31 *)edx)->f_8 = (float)((float)xi_fr(pnx_fcw, x1 * x0));
        t7 = (*((uint32_t *)eax)) >> 0x1eu;
        t8 = *((uint32_t *)eax);
        arg_0xc = t7;
        if (((int32_t)(t8 >> 0x1eu)) >= 0)
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        }
        else
        {
            x1 = (double)((int32_t)((uint32_t)arg_0xc));
        E_102e4706:;
            x1 = xi_fr(pnx_fcw, x1 + ((double)g_10345da4));
        }
    E_102e470c:;
        d9 = xi_fr(pnx_fcw, x1 * ((double)g_1032a84c));
        ((struct o_1029c4a0_v86 *)edx)->f_c = (float)((float)d9);
        if (((uint32_t)eax + 4u) < edi)
        {
            eax = (uint32_t)eax + 4u;
            edx = (uintptr_t)((((struct o_1029c4a0_v86 *)edx) + (1)));
            goto L_102e46a7;
        }
        eax = (uint32_t)eax + 4u;
        edx = (uintptr_t)((((struct o_1029c4a0_v86 *)edx) + (1)));
    E_102e471f:;
    }
E_102e4723:;
    if (self->f_10 != 0u)
    {
    E_102e472a:;
        t10 = (uint32_t)edx - ((uint32_t)self->f_1058 << 4u);
        *out_eax = (uint32_t)self->f_1058 << 4u;
        *out_edx = t10;
        t11 = self->f_1058;
        t12 = ((uint32_t)CD3DXCodec_ColorKey((uintptr_t)self, t10, 0u, pnx_st, pnx_top, pnx_fcw));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
E_102e473b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef CD3DXCodec_ColorKey
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_A2B10G10R10_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a11) CD3DXCodec_A2B10G10R10_Decode(((a0) == 0x102e469au ? 1u : (a0) == 0x102e46a7u ? 2u : (a0) == 0x102e46b5u ? 3u : (a0) == 0x102e46bbu ? 4u : (a0) == 0x102e46d0u ? 5u : (a0) == 0x102e46d6u ? 6u : (a0) == 0x102e46ecu ? 7u : (a0) == 0x102e46f2u ? 8u : (a0) == 0x102e4706u ? 9u : (a0) == 0x102e470cu ? 10u : (a0) == 0x102e471fu ? 11u : (a0) == 0x102e4723u ? 12u : (a0) == 0x102e472au ? 13u : (a0) == 0x102e473bu ? 14u : 0u), (struct o_102e4281_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
