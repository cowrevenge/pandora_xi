/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109000 */
#define XI_TYPED
#include "NetCellFont_AllocCopy_10109000.h"

/* not converted yet: NetCellFont_GetPoolBlockPayload */
#ifdef XI_JUDGE32
#include "NetCellFont_GetPoolBlockPayload_101083c0.h"
#define NetCellFont_GetPoolBlockPayload(a0, a1) (NetCellFont_GetPoolBlockPayload)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void NetCellFont_GetPoolBlockPayload(uintptr_t, uintptr_t *);
#endif
/* not converted yet: FFWCaBuildQueryBlock_V100 */
#ifdef XI_JUDGE32
#include "FFWCaBuildQueryBlock_V100_10108590.h"
#ifdef XI_STACK
#define FFWCaBuildQueryBlock_V100(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (FFWCaBuildQueryBlock_V100)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define FFWCaBuildQueryBlock_V100(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (FFWCaBuildQueryBlock_V100)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void FFWCaBuildQueryBlock_V100(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FFWCaBuildQueryBlock_V100(sp, ...) (FFWCaBuildQueryBlock_V100)(__VA_ARGS__)
#endif
uintptr_t NetCellFont_AllocCopy(uintptr_t self, uintptr_t arg1, struct o_10001e70_v183 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10109000_v21 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_10109000_0 *)self)->f_4 == 0)
    {
        ecx = self;
        goto L_10109015;
    }
    eax = ((struct o_10109000_0 *)self)->f_4;
    if (((struct o_10109000_0 *)self)->f_0 >= ((uint16_t)arg1))
    {
        edx = in_edx;
        goto L_10109092;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffff0000u) | ((struct o_10109000_0 *)self)->f_0));
L_10109015:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (NetCellFont_GetPoolBlockPayload(0u, out_eax), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint16_t)arg1) > t1)
    {
        edx = t3;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t4 = (FFWCaBuildQueryBlock_V100(-28, 4u, (uint16_t)arg1, 0u, 0u, ebx, edi, esi, out_eax, out_ecx, out_edx), ((struct o_10109000_v21 *)(*out_eax)));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
            ebx = (uintptr_t)t4;
        }
        else
        {
            edx = t5;
            ebx = (uintptr_t)t4;
            if (arg2 != 0)
            {
                if (((uint16_t)arg3) != 0u)
                {
                    esi = (uintptr_t)arg2;
                    edi = (uintptr_t)((struct o_10109000_v21 *)ebx);
                    ecx = ((uint16_t)arg3) >> 2u;
                    while ((uint32_t)ecx)
                    {
                        *((uint32_t *)edi) = *((uint32_t *)esi);
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = (uint32_t)arg3 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    edx = (uint16_t)arg3;
                }
            }
            ((struct o_10109000_v21 *)ebx)->a_0[(uint16_t)arg3] = (uint8_t)0u;
            t6 = ((struct o_10109000_0 *)self)->f_4;
            ((struct o_10109000_0 *)self)->f_0 = (uint16_t)((uint16_t)arg1);
            *out_edx = edx;
            XI_CALL_AT(-12, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t6);
            t7 = (*out_edx);
            ((struct o_10109000_0 *)self)->f_4 = (uintptr_t)((struct o_10109000_v21 *)ebx);
            edx = t7;
        }
    }
    eax = ebx;
L_10109092:;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef NetCellFont_GetPoolBlockPayload
#undef FFWCaBuildQueryBlock_V100

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_AllocCopy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) NetCellFont_AllocCopy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v183 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
