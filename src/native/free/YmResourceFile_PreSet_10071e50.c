/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071e50 */
#define XI_TYPED
#include "YmResourceFile_PreSet_10071e50.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"

/* not converted yet: YmGenerater_fn_10048220 */
#ifdef XI_JUDGE32
#include "YmGenerater_fn_10048220_10048220.h"
#ifdef XI_STACK
#define YmGenerater_fn_10048220(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(YmGenerater_fn_10048220)((a0), (struct YmGenerater *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define YmGenerater_fn_10048220(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(YmGenerater_fn_10048220)((a0), (struct YmGenerater *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t YmGenerater_fn_10048220(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_fn_10048220(sp, ...) (YmGenerater_fn_10048220)(__VA_ARGS__)
#endif
/* not converted yet: ResourceIter_FindNext */
#ifdef XI_JUDGE32
#include "ResourceIter_FindNext_100745c0.h"
#ifdef XI_STACK
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ResourceIter_FindNext(sp, a0, a1, a2, a4, a5) (ResourceIter_FindNext)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ResourceIter_FindNext(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ResourceIter_FindNext(sp, ...) (ResourceIter_FindNext)(__VA_ARGS__)
#endif
uintptr_t YmResourceFile_PreSet(void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n18057 *)(uintptr_t)(xi_my + (-28)))
#else
    uintptr_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_n18057 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10071e50_v11 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10071e50_v11 *t5;
    uintptr_t t6;
    l_20 = 0xffffffffu;
    l_24 = 0u;
    l_28 = 5u;
    l_2c = (uintptr_t)self;
    *out_edx = in_edx;
    ((XI_AT(-48) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v402 *)self, 5u, 0u, 0xffffffffu, 0u, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    t1 = (*out_edx);
    l_20 = 0u;
    *out_edx = t1;
    t2 = (ResourceIter_FindNext(-36, (uintptr_t)(&l_1c), 0u, in_esi, &pnx_callee_eax, out_edx), ((struct o_10071e50_v11 *)pnx_callee_eax));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = (uintptr_t)t2;
        goto L_10071e88;
    }
    eax = (uintptr_t)t2;
    edx = t3;
L_10071e72:;
    *out_edx = edx;
    YmGenerater_fn_10048220(-32, 0x0u, (uintptr_t)((struct o_10071e50_v11 *)eax), in_ebp, in_edi, edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t4 = (*out_edx);
    l_20 = 0u;
    *out_edx = t4;
    t5 = (ResourceIter_FindNext(-36, (uintptr_t)(&l_1c), 0u, 0u, &pnx_callee_eax, out_edx), ((struct o_10071e50_v11 *)pnx_callee_eax));
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        goto L_10071e72;
    }
    eax = (uintptr_t)t5;
L_10071e88:;
    return eax;
}

#undef YmGenerater_fn_10048220
#undef ResourceIter_FindNext
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_PreSet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YmResourceFile_PreSet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
