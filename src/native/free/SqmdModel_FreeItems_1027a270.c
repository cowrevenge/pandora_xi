/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a270 */
#define XI_TYPED
#include "SqmdModel_FreeItems_1027a270.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#ifdef XI_STACK
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqObject_Release(sp, ...) (SqObject_Release)(__VA_ARGS__)
#endif
uintptr_t SqmdModel_FreeItems(uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_n17465 **)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_n17465 *a_4;
    a_4 = (struct o_n17465 *)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    l_4 = in_esi;
    l_8 = in_edi;
    if (((int32_t)(((struct o_1027a270_3 *)arg_0x4)->f_68 - 1u)) < 0)
    {
        edi = (uintptr_t)((struct o_1027a270_3 *)arg_0x4);
        goto L_1027a2b3;
    }
    esi = ((struct o_1027a270_3 *)arg_0x4)->f_68 - 1u;
    edi = (uintptr_t)((struct o_1027a270_3 *)arg_0x4);
L_1027a27c:;
    if ((((struct o_1027a270_3 *)edi)->f_64[(int32_t)esi] >> 8u) & 1u)
    {
        t1 = ((struct o_1027a270_3 *)edi)->f_60[(int32_t)esi];
        t2 = (uintptr_t)((struct o_1027a270_3 *)edi)->f_60;
        arg_0x4 = t1;
        if (((struct o_1027a270_v11 *)t1)->f_0 != 0x70004u)
        {
            eax = t1;
            ecx = t2;
            l_c = (uintptr_t)(&a_4);
            (SqObject_Release(-16, (uintptr_t)(&a_4), (uintptr_t)(&a_4), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            ((struct o_1027a270_3 *)edi)->f_60[(int32_t)esi] = 0u;
        }
    }
    if (((int32_t)(esi - 1u)) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a27c;
    }
L_1027a2b3:;
    if (((int32_t)(((struct o_1027a270_v21 *)edi)->f_68 - 1u)) < 0)
    {
        goto L_1027a307;
    }
    esi = ((struct o_1027a270_v21 *)edi)->f_68 - 1u;
L_1027a2b9:;
    if (((struct o_1027a270_v21 *)edi)->f_60[(int32_t)esi] != 0)
    {
        eax = ((struct o_1027a270_v21 *)edi)->f_60[(int32_t)esi];
        if ((((struct o_1027a270_v21 *)edi)->f_64[(int32_t)esi] >> 8u) & 1u)
        {
            ecx = ((struct o_1027a270_v21 *)edi)->f_64[(int32_t)esi];
            edx = (uintptr_t)((struct o_1027a270_v21 *)edi)->f_64;
            if (((struct o_1027a270_v11 *)eax)->f_0 == 0x70004u)
            {
                arg_0x4 = eax;
                if ((((struct o_1027a270_v11 *)eax)->f_20 & 8u) == 0u)
                {
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1027a270_v11 *)eax)->f_20;
                    l_c = (uintptr_t)(&a_4);
                    (SqObject_Release(-16, (uintptr_t)(&a_4), (uintptr_t)(&a_4), &pnx_callee_ecx, &pnx_callee_edx), 0u);
                }
                else
                {
                    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_1027a270_v11 *)eax)->f_20;
                    l_c = 0x848u;
                    l_10 = (uintptr_t)(&g_103b37ec);
                    l_14 = eax;
                    ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103b37ec), 0x848u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
                }
            }
        }
    }
    if (((int32_t)(esi - 1u)) >= 0)
    {
        esi = esi - 1u;
        goto L_1027a2b9;
    }
L_1027a307:;
    return eax;
}

#undef sqMemFree
#undef SqObject_Release
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_FreeItems(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) SqmdModel_FreeItems((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))))
