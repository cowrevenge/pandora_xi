/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f0d0 */
#define XI_TYPED
#include "SqsnScene_do_sqshSpherigonConvert_1028f0d0.h"

/* not converted yet: sqshSpherigonConvert */
#ifdef XI_JUDGE32
#include "sqshSpherigonConvert_10290fe0.h"
#ifdef XI_STACK
#define sqshSpherigonConvert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqshSpherigonConvert)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define sqshSpherigonConvert(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqshSpherigonConvert)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t sqshSpherigonConvert(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqshSpherigonConvert(sp, ...) (sqshSpherigonConvert)(__VA_ARGS__)
#endif
/* not converted yet: sqsdAniso_BakeOntoShape */
#ifdef XI_JUDGE32
#include "sqsdAniso_BakeOntoShape_10299630.h"
#ifdef XI_STACK
#define sqsdAniso_BakeOntoShape(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqsdAniso_BakeOntoShape)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define sqsdAniso_BakeOntoShape(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(sqsdAniso_BakeOntoShape)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t sqsdAniso_BakeOntoShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sqsdAniso_BakeOntoShape(sp, ...) (sqsdAniso_BakeOntoShape)(__VA_ARGS__)
#endif
uintptr_t SqsnScene_do_sqshSpherigonConvert(uint32_t pnx_entry, struct o_1028f0d0_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t in_esi, struct o_1028f0d0_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1028f0d0_8 *t1;
    struct o_1028f0d0_v37 *t2;
    struct o_1028f0d0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1028f0d8;
        case 2:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1028f114;
        case 3:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1028f129;
        case 4:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1028f131;
        case 5:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_1028f13d;
        case 6:
            eax = (uintptr_t)((struct o_1028f0d0_8 *)(*out_eax));
            ecx = (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1028f145;
        default:
            break;
    }
E_1028f0d0:;
    if (arg3 != 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_1028f145;
    }
E_1028f0d8:;
    t1 = arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)].f_0;
    t2 = arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0->a_0[(int32_t)(arg2 & 0x7fffu)].f_18;
    t3 = arg1->f_48->a_28[(int32_t)(((int32_t)arg2) >> 0x10u)].f_0;
    t3->a_0[(int32_t)(arg2 & 0x7fffu)].f_c = (uintptr_t)t1;
    if (t2->f_0 != 0xf0001u)
    {
        eax = (uintptr_t)t1;
        ecx = (uintptr_t)t2;
        edx = t2->f_0;
        esi = (uintptr_t)(&t3->a_0[(int32_t)(arg2 & 0x7fffu)]);
        goto L_1028f129;
    }
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)t2;
    edx = t2->f_0;
    esi = (uintptr_t)(&t3->a_0[(int32_t)(arg2 & 0x7fffu)]);
E_1028f114:;
    *out_eax = (uintptr_t)((struct o_1028f0d0_8 *)eax);
    *out_edx = edx;
    t4 = sqshSpherigonConvert(-16, (uintptr_t)((struct o_1028f0d0_9 *)(*out_ecx)), (uintptr_t)((struct o_1028f0d0_9 *)ecx), (uintptr_t)((struct o_1028f0d0_8 *)eax), 0u, 0u, edx, (uintptr_t)((struct o_1028f0d0_v52 *)esi), out_eax, out_ecx, out_edx, (uintptr_t)((struct o_1028f0d0_9 *)ecx), (uintptr_t)((struct o_1028f0d0_8 *)eax));
    t5 = (*out_edx);
    ((struct o_1028f0d0_v52 *)esi)->f_0 = t4;
    ((struct o_1028f0d0_v52 *)esi)->f_10 = 0u;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_1028f129:;
E_1028f129:;
    if (edx == 0xf0005u)
    {
    E_1028f131:;
        *out_eax = (uintptr_t)((struct o_1028f0d0_v64 *)eax);
        *out_edx = edx;
        t6 = ((uint32_t)sqsdAniso_BakeOntoShape(-16, (uintptr_t)((struct o_1028f0d0_v66 *)ecx), (uintptr_t)((struct o_1028f0d0_v64 *)eax), 0u, 0u, edx, (uintptr_t)((uintptr_t *)esi), out_eax, out_ecx, &pnx_callee_edi, out_edx, (uintptr_t)((struct o_1028f0d0_v66 *)ecx), (uintptr_t)((struct o_1028f0d0_v64 *)eax)));
        t7 = (uint32_t)(*out_edx);
        *((uintptr_t *)esi) = t6;
        eax = t6;
        edx = t7;
    }
E_1028f13d:;
    ((struct o_10131ac0_0 *)esi)->f_10 = 0u;
L_1028f145:;
E_1028f145:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef sqshSpherigonConvert
#undef sqsdAniso_BakeOntoShape
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_do_sqshSpherigonConvert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) SqsnScene_do_sqshSpherigonConvert(((a0) == 0x1028f0d8u ? 1u : (a0) == 0x1028f114u ? 2u : (a0) == 0x1028f129u ? 3u : (a0) == 0x1028f131u ? 4u : (a0) == 0x1028f13du ? 5u : (a0) == 0x1028f145u ? 6u : 0u), (struct o_1028f0d0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1028f0d0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
