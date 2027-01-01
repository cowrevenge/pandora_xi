/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085b50 */
#define XI_TYPED
#include "CXiAtelActor_ConstructAtelSubObject_10085b50.h"
#include "Allocator_Generic_10311bfb.h"
#include "CXiAtelActor_ConstructAtelSubObject_step_free_buffer_1018c6b0.h"
#include "CXiSchStatus_GetTarget_i_1018c790.h"
#include "CXiSchStatus_ctor_1018c610.h"

uintptr_t CXiAtelActor_ConstructAtelSubObject(struct o_10085b50_0 *self, uint32_t arg1, struct o_10085b50_v39 **arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_10085b50_t3 *t1;
    uint32_t t2;
    struct o_10085b50_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10085b50_v39 *t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t1 = ((struct o_10085b50_t3 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, &reg_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10085be3;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CXiSchStatus_ctor((struct o_100a8fb0_v426 *)((struct o_10085b50_t3 *)eax), &pnx_callee_eax, out_edx), ((struct o_10085b50_t3 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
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
        {
            l_18.f_0 = 0u;
            pnx_callee_eax = reg_eax;
            ((XI_AT(-44) CXiAtelActor_ConstructAtelSubObject_step_free_buffer((struct o_1018c6b0_0 *)((struct o_10085b50_t3 *)ebp), (struct o_1018c6b0_1 *)self, 0u, 0u, arg1, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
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
            *out_edx = edx;
            CXiSchStatus_GetTarget_i((uintptr_t)((struct o_10085b50_t3 *)ebp), t6);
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
                if (((struct o_10085b50_v39 *)esi)->f_70 != 0)
                {
                    esi = (uintptr_t)((struct o_10085b50_v39 *)esi)->f_70;
                    t8 = ((struct o_10057c20_v82 *)esi)->f_78;
                    ((struct o_10085b50_v51 *)eax)->f_4 = t8;
                    edx = t8;
                }
                esi = (uintptr_t)(&g_1032cfac);
                edi = (uintptr_t)(&((struct o_10085b50_v51 *)eax)->p_8);
                ecx = 0xbu;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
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
}

#undef l_10
#undef l_14
#undef l_18

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_ConstructAtelSubObject(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiAtelActor_ConstructAtelSubObject((struct o_10085b50_0 *)(uintptr_t)(a0), (a1), (struct o_10085b50_v39 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
