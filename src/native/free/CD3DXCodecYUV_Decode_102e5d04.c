/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e5d04 */
#define XI_TYPED
#include "CD3DXCodecYUV_Decode_102e5d04.h"

/* not converted yet: CD3DXCodec_ColorKey */
#ifdef XI_JUDGE32
#include "CD3DXCodec_ColorKey_102e23f6.h"
#define CD3DXCodec_ColorKey(a0, a1, a2, a3, a4, a5) (CD3DXCodec_ColorKey)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5))
#else
extern void CD3DXCodec_ColorKey(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
/* not converted yet: CD3DXCodecYUV_Fetch */
#ifdef XI_JUDGE32
#include "CD3DXCodecYUV_Fetch_102e5838.h"
#define CD3DXCodecYUV_Fetch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CD3DXCodecYUV_Fetch)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
extern uintptr_t CD3DXCodecYUV_Fetch(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CD3DXCodecYUV_Decode(struct o_102e5d04_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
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
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg2 + self->f_1040;
    t2 = arg1 + self->f_1034;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = ((uint32_t)CD3DXCodecYUV_Fetch(0x0u, (uintptr_t)self, t2, t1, 1u, (uintptr_t)((void *)esi), in_fswx, in_ebx, (uint32_t)edi, (uintptr_t)((void *)esi), t2, t1, 1u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)t3) < 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        t5 = self->f_1058 << 4u;
        t6 = self->f_1030;
        t7 = self->f_106c;
        t8 = self->f_1070;
        esi = ((t6 * 0x10u) + (uint32_t)t7) - (t8 * 0x10u);
        edi = arg3;
        ecx = t5 >> 2u;
        while (ecx)
        {
            *((uint32_t *)edi) = *((uint32_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t5 & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        if (self->f_10 == 0u)
        {
            eax = t5;
        }
        else
        {
            eax = t5;
            *out_eax = eax;
            *out_edx = edx;
            t9 = (uint32_t)((uint32_t)(CD3DXCodec_ColorKey((uintptr_t)self, arg3, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
            t10 = (uint32_t)(*out_edx);
            eax = t9;
            edx = t10;
        }
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_Decode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CD3DXCodecYUV_Decode((struct o_102e5d04_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
