/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085b50 */
#define XI_TYPED
#include "CXiAtelActor_ConstructAtelSubObject_10085b50.h"
#include "Allocator_Generic_10311bfb.h"
#include "CXiSchStatus_ctor_1018c610.h"

/* not converted yet: CXiAtelActor_ConstructAtelSubObject_step_free_buffer */
#ifdef XI_JUDGE32
#include "CXiAtelActor_ConstructAtelSubObject_step_free_buffer_1018c6b0.h"
#ifdef XI_STACK
#define CXiAtelActor_ConstructAtelSubObject_step_free_buffer(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CXiAtelActor_ConstructAtelSubObject_step_free_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CXiAtelActor_ConstructAtelSubObject_step_free_buffer(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CXiAtelActor_ConstructAtelSubObject_step_free_buffer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CXiAtelActor_ConstructAtelSubObject_step_free_buffer(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiAtelActor_ConstructAtelSubObject_step_free_buffer(sp, ...) (CXiAtelActor_ConstructAtelSubObject_step_free_buffer)(__VA_ARGS__)
#endif
/* not converted yet: CXiSchStatus_GetTarget_i */
#ifdef XI_JUDGE32
#include "CXiSchStatus_GetTarget_i_1018c790.h"
#ifdef XI_STACK
#define CXiSchStatus_GetTarget_i(sp, a0, a1) ((uintptr_t)(uint32_t)(CXiSchStatus_GetTarget_i)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define CXiSchStatus_GetTarget_i(sp, a0, a1) ((uintptr_t)(uint32_t)(CXiSchStatus_GetTarget_i)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t CXiSchStatus_GetTarget_i(uintptr_t, uintptr_t);
#define CXiSchStatus_GetTarget_i(sp, ...) (CXiSchStatus_GetTarget_i)(__VA_ARGS__)
#endif
uintptr_t CXiAtelActor_ConstructAtelSubObject(struct o_10085b50_0 *self, uint32_t arg1, struct o_10085b50_v32 **arg2, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_4;
    struct o_10085b50_t3 *t1;
    uintptr_t t2;
    struct o_10085b50_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10085b50_v32 *t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = ((struct o_10085b50_t3 *)(XI_AT(0) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10085be3;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_edx = edx;
    t3 = (CXiSchStatus_ctor((struct o_100a8fb0_v420 *)((struct o_10085b50_t3 *)eax), &pnx_callee_eax, out_edx), ((struct o_10085b50_t3 *)pnx_callee_eax));
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        ebp = (uintptr_t)t3;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = (uintptr_t)t3;
        edx = t4;
        ebp = (uintptr_t)t3;
        *out_edx = edx;
        (CXiAtelActor_ConstructAtelSubObject_step_free_buffer(-44, (uintptr_t)((struct o_10085b50_t3 *)ebp), (uintptr_t)self, 0u, 0u, arg1, 0u, esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        t5 = (uint32_t)(*out_edx);
        if (((int32_t)arg1) <= 0)
        {
            edx = t5;
            loc_4 = (uintptr_t)self;
        }
        else
        {
            edx = t5;
            ebx = 0u;
            loc_4 = 0u;
        L_10085b8c:;
            t6 = arg2[(int32_t)ebx];
            *out_edx = (uint32_t)edx;
            CXiSchStatus_GetTarget_i(-28, (uintptr_t)((struct o_10085b50_t3 *)ebp), (uintptr_t)t6);
            t7 = (uint32_t)(*out_edx);
            if ((((uint32_t)loc_4) + (uint32_t)((struct o_10085b50_t3 *)ebp)->f_c->f_20) == 0u)
            {
                edx = t7;
            }
            else
            {
                eax = ((uint32_t)loc_4) + (uint32_t)((struct o_10085b50_t3 *)ebp)->f_c->f_20;
                edx = t7;
                esi = (uintptr_t)t6;
                if (((struct o_10085b50_v32 *)esi)->f_70 != 0)
                {
                    esi = (uintptr_t)((struct o_10085b50_v32 *)esi)->f_70;
                    t8 = ((struct o_10057c20_v82 *)esi)->f_78;
                    ((struct o_10085b50_v44 *)eax)->f_4 = t8;
                    edx = t8;
                }
                esi = (uintptr_t)(&g_1032cfac);
                edi = (uintptr_t)(&((struct o_10085b50_v44 *)eax)->p_8);
                ecx = 0xbu;
                while (ecx)
                {
                    *((uint32_t *)edi) = *((uint32_t *)esi);
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
            }
            if (((int32_t)(ebx + 1u)) < ((int32_t)arg1))
            {
                ebx = ebx + 1u;
                loc_4 = ((uint32_t)loc_4) + 0x34u;
                goto L_10085b8c;
            }
            loc_4 = ((uint32_t)loc_4) + 0x34u;
        }
    }
    *out_edx = edx;
    return ebp;
L_10085be3:;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef CXiAtelActor_ConstructAtelSubObject_step_free_buffer
#undef CXiSchStatus_GetTarget_i

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_ConstructAtelSubObject(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiAtelActor_ConstructAtelSubObject((struct o_10085b50_0 *)(uintptr_t)(a0), (a1), (struct o_10085b50_v32 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
