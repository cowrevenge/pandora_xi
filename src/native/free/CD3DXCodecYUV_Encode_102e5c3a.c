/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5c3a */
#define XI_TYPED
#include "CD3DXCodecYUV_Encode_102e5c3a.h"

/* not converted yet: CD3DXCodec_Convert */
#ifdef XI_JUDGE32
#include "CD3DXCodec_Convert_102e17b2.h"
#define CD3DXCodec_Convert(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CD3DXCodec_Convert)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
extern uintptr_t CD3DXCodec_Convert(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CD3DXCodecYUV_Fetch */
#ifdef XI_JUDGE32
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#define CD3DXCodecYUV_Fetch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CD3DXCodecYUV_Fetch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
extern uintptr_t CD3DXCodecYUV_Fetch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CD3DXCodecYUV_Encode(struct o_102e5c3a_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_fswx, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10003710_v50 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10003710_v50 *t9;
    if (self->f_1048 != 0u)
    {
        t1 = arg_0xc;
        t2 = ((struct o_10003710_v50 *)CD3DXCodec_Convert(0x0u, (uintptr_t)self, t1, eax, (uintptr_t)self, edx, (uintptr_t)((void *)esi), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        arg_0xc = (uintptr_t)t2;
    }
    t3 = self->f_1088 != self->f_1058;
    t4 = arg2 + self->f_1040;
    t5 = arg1 + self->f_1034;
    *out_edx = t3;
    t6 = ((uint32_t)CD3DXCodecYUV_Fetch(0x0u, (uintptr_t)self, t5, t4, t3, (uintptr_t)((void *)esi), in_fswx, in_ebx, (uint32_t)edi, (uintptr_t)((void *)esi), t5, t4, t3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        t8 = self->f_1058 << 4u;
        t9 = ((struct o_10003710_v50 *)arg_0xc);
        t10 = self->f_1030;
        t11 = self->f_106c;
        t12 = self->f_1070;
        esi = (uintptr_t)t9;
        edi = ((t10 * 0x10u) + (uint32_t)t11) - (t12 * 0x10u);
        ecx = t8 >> 2u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t8 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        self->f_108c = 1u;
        eax = t8;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Encode(a0, a1, a2, a3, a4, a5, a6, a7, a8) CD3DXCodecYUV_Encode((struct o_102e5c3a_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
