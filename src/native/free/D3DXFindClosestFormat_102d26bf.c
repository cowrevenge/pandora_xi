/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d26bf */
#define XI_TYPED
#include "D3DXFindClosestFormat_102d26bf.h"
#include "D3DXGetFormatInfo_102d2626.h"

/* not converted yet: D3DXScoreFormat */
#ifdef XI_JUDGE32
#include "D3DXScoreFormat_102d264a.h"
#define D3DXScoreFormat(a0, a1, a2) ((uintptr_t)(uint32_t)(D3DXScoreFormat)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t D3DXScoreFormat(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t D3DXFindClosestFormat(void *self, uintptr_t arg2, struct o_102d26bf_2 *arg3, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_102d26bf_v13 *esi;
    struct o_102d26bf_5 *t1;
    struct o_102d26bf_v13 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    t1 = ((struct o_102d26bf_5 *)arg_0x4);
    arg_0x4 = (uintptr_t)t1;
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0xffffffffu;
    edi = (uintptr_t)(&g_10345708);
L_102d271c:;
    if (((struct o_102d26bf_v4 *)eax)->f_0 != 0)
    {
        eax = ((struct o_102d26bf_v4 *)eax)->f_0;
        goto L_102d26d5;
    }
    eax = ((struct o_102d26bf_v6 *)edi)->f_0;
L_102d2724:;
    return eax;
L_102d26d5:;
    *out_edx = edx;
    t2 = ((struct o_102d26bf_v13 *)D3DXGetFormatInfo(eax, (*out_edx), out_edx));
    t3 = (*out_edx);
    if (t2->f_0 == 0)
    {
        ecx = eax;
        edx = t3;
        goto L_102d2715;
    }
    ecx = eax;
    eax = t2->f_0;
    edx = t3;
    esi = t2;
    if (esi->f_4 != 1u)
    {
        goto L_102d26f0;
    }
    if (arg2 == 0)
    {
        goto L_102d2715;
    }
L_102d26f0:;
    if (arg3->f_0 == eax)
    {
        goto L_102d2729;
    }
    t4 = D3DXScoreFormat((uintptr_t)arg3, (uintptr_t)esi, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0xffffffffu)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        if ((uint32_t)eax <= (uint32_t)ebx)
        {
            zf = eax == ebx;
            if (!zf)
            {
                goto L_102d2711;
            }
            if ((uint32_t)esi->f_8 >= (uint32_t)((struct o_102d26bf_v6 *)edi)->f_8)
            {
                ecx = esi->f_8;
                goto L_102d2715;
            }
            ecx = esi->f_8;
        L_102d2711:;
            ebx = eax;
            edi = (uintptr_t)esi;
        }
    }
L_102d2715:;
    arg_0x4 = (uint32_t)arg_0x4 + 4u;
    eax = arg_0x4;
    goto L_102d271c;
L_102d2729:;
    eax = arg3->f_0;
    goto L_102d2724;
    return 0u;
}

#undef D3DXScoreFormat

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXFindClosestFormat(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)D3DXFindClosestFormat((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102d26bf_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
