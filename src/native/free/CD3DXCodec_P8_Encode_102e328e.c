/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e328e */
#define XI_TYPED
#include "CD3DXCodec_P8_Encode_102e328e.h"

/* not converted yet: CD3DXCodec_Convert */
#ifdef XI_JUDGE32
#include "CD3DXCodec_Convert_102e17b2.h"
#ifdef XI_STACK
#define CD3DXCodec_Convert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CD3DXCodec_Convert)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CD3DXCodec_Convert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CD3DXCodec_Convert)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CD3DXCodec_Convert(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXCodec_Convert(sp, ...) (CD3DXCodec_Convert)(__VA_ARGS__)
#endif
uintptr_t CD3DXCodec_P8_Encode(struct o_102e328e_0 *self, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t16;
    uintptr_t t2;
    struct o_102e328e_9 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    if (self->f_1048 == 0u)
    {
        eax = arg_0xc;
        ecx = (uintptr_t)self;
    }
    else
    {
        t1 = arg_0xc;
        t2 = CD3DXCodec_Convert(-20, 0x0u, (uintptr_t)self, t1, reg_eax, (uintptr_t)self, (*out_edx), reg_esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t3 = ((struct o_102e328e_9 *)(*out_ecx));
        eax = t2;
        ecx = (uintptr_t)t3;
    }
    t4 = (uint32_t)((struct o_102e328e_v12 *)ecx)->f_18;
    t5 = ((struct o_102e328e_v12 *)ecx)->f_1050;
    t6 = (uint32_t)arg_0x4;
    t7 = ((struct o_102e328e_v12 *)ecx)->f_1054;
    t8 = arg_0x8;
    t9 = ((struct o_102e328e_v12 *)ecx)->f_1058;
    arg_0x4 = 0u;
    if (t9 == 0)
    {
        edx = (t4 + (t5 * t6)) + (t7 * t8);
    }
    else
    {
        edx = (t4 + (t5 * t6)) + (t7 * t8);
        esi = (uint32_t)eax + 8u;
    L_102e32d2:;
        arg_0x8 = 0x7f7fffffu;
        arg_0xc = 0u;
        ebx = 0u;
        edi = (uintptr_t)(&((struct o_102e328e_v12 *)ecx)->p_38);
    L_102e32e1:;
        d10 = xi_fr(pnx_fcw, ((double)((struct o_102e328e_v31 *)esi)->f_4) - ((double)((struct o_102e328e_v32 *)edi)->f_4));
        d11 = xi_fr(pnx_fcw, ((double)((struct o_102e328e_v31 *)esi)->f_0) - ((double)((struct o_102e328e_v32 *)edi)->f_0));
        d12 = xi_fr(pnx_fcw, ((double)((struct o_102e328e_v31 *)esi)[-1].f_c) - ((double)((struct o_102e328e_v32 *)edi)[-1].f_c));
        d13 = xi_fr(pnx_fcw, ((double)((struct o_102e328e_v31 *)esi)[-1].f_8) - ((double)((struct o_102e328e_v32 *)edi)[-1].f_8));
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * d10) + xi_fr(pnx_fcw, d11 * d11)) + xi_fr(pnx_fcw, d12 * d12)) + xi_fr(pnx_fcw, d13 * d13));
        d15 = (double)xi_as_f32(arg_0x8);
        if (!(d14 < d15))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx));
            x0 = d14;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, d15, (*pnx_top), 1u, in_fswx));
            x0 = d14;
            t16 = (uint32_t)arg_0xc;
            arg_0x8 = xi_as_u32((float)((float)x0));
            ebx = t16;
        }
        arg_0xc = ((uint32_t)arg_0xc) + 1u;
        if (((uint32_t)arg_0xc) < 0x100u)
        {
            edi = (uintptr_t)((((struct o_102e328e_v32 *)edi) + (1)));
            goto L_102e32e1;
        }
        *((uint8_t *)edx) = (uint8_t)((uint8_t)ebx);
        arg_0x4 = (uint32_t)arg_0x4 + 1u;
        if ((uint32_t)arg_0x4 < (uint32_t)((struct o_102e328e_v12 *)ecx)->f_1058)
        {
            eax = arg_0x4;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            esi = (uintptr_t)((((struct o_102e328e_v31 *)esi) + (1)));
            goto L_102e32d2;
        }
        eax = arg_0x4;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    }
    *out_edx = edx;
    return eax;
}

#undef CD3DXCodec_Convert

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_P8_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a2) CD3DXCodec_P8_Encode((struct o_102e328e_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
