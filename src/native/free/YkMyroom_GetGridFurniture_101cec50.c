/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cec50 */
#define XI_TYPED
#include "YkMyroom_GetGridFurniture_101cec50.h"
#include "YkMyroom_fn_101d5e00_101d5e00.h"

/* not converted yet: FurnitureLocatedInfo_GetGridFurniture */
#ifdef XI_JUDGE32
#include "FurnitureLocatedInfo_GetGridFurniture_101cea30.h"
#define FurnitureLocatedInfo_GetGridFurniture(a0, a1) (FurnitureLocatedInfo_GetGridFurniture)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void FurnitureLocatedInfo_GetGridFurniture(uintptr_t, uintptr_t);
#endif
void YkMyroom_GetGridFurniture(struct o_101cec50_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_101cec50_v15 *ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_101cec50_v15 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    eax = in_eax;
    edx = in_edx;
    ebp = 0u;
    esi = (uintptr_t)(&self->p_2);
L_101cec59:;
    edi = 0u;
L_101cec5b:;
    if (((uint8_t *)esi)[-1] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t *)esi)[-1];
    }
    else
    {
        *out_eax = *((uint8_t *)esi);
        *out_edx = edx;
        t1 = *((uint8_t *)esi);
        t2 = (YkMyroom_fn_101d5e00((struct o_101d4500_1 *)(*(&g_10662e98.f_33c)), t1, ebp, edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_101cec50_v15 *)(*out_eax)));
        t3 = (*out_edx);
        t4 = ((uint8_t *)esi)[1];
        *out_edx = t3;
        t5 = (YkMyroom_fn_101d5e00((struct o_101d4500_1 *)(*(&g_10662e98.f_33c)), t4, ebp, edi, 1u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        t6 = (*out_edx);
        if (t2 == 0)
        {
            eax = t5;
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            ebx = t2;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (FurnitureLocatedInfo_GetGridFurniture((uintptr_t)ebx, eax), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    if (((int32_t)((uint32_t)edi + 1u)) < 26)
    {
        esi = (uintptr_t)(((uint8_t *)esi) + (8));
        edi = (uint32_t)edi + 1u;
        goto L_101cec5b;
    }
    esi = (uintptr_t)(((uint8_t *)esi) + (8));
    if (((int32_t)((uint32_t)ebp + 1u)) < 20)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_101cec59;
    }
    return;
}

#undef FurnitureLocatedInfo_GetGridFurniture

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_GetGridFurniture(a0, a1, a2, a3, a4, a5) YkMyroom_GetGridFurniture((struct o_101cec50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
