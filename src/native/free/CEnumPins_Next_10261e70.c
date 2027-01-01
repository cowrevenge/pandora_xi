/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261e70 */
#define XI_TYPED
#include "CEnumPins_Next_10261e70.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_FindI_10269bd0.h"
#include "CEnumPins_Refresh_10261ff0.h"

uint32_t CEnumPins_Next(struct o_100013c0_t3 *arg4, struct o_10261e70_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10261800_v116 *esi;
    uint32_t loc_4;
    struct o_10261e70_v7 *t1;
    uintptr_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10261e70_v7 **t6;
    struct o_10261e70_v7 *t7;
    struct o_10261800_v116 *t8;
    uintptr_t t9;
    if (arg_0xc != 0)
    {
        goto L_10261e8a;
    }
    return 0x80004003u;
L_10261e8a:;
    if (arg4 == 0)
    {
        goto L_10261eda;
    }
    arg4->f_0 = 0u;
L_10261e98:;
    *out_eax = (uintptr_t)(*arg1->f_c);
    *out_edx = in_edx;
    t1 = *arg1->f_c;
    t2 = (uintptr_t)arg1->f_c;
    t3 = XI_CALL_AT(-20, (uintptr_t)t1->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 0u);
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 != arg1->f_10)
    {
        ecx = t4;
        edx = t5;
        {
            pnx_callee_eax = (uintptr_t)((struct o_10261e70_v7 *)(*out_eax));
            *out_edx = (uint32_t)edx;
            (CEnumPins_Refresh((struct o_10261ff0_0 *)arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    if (((int32_t)((uint32_t)arg1->f_8 - (uint32_t)arg1->f_4)) >= ((int32_t)arg2))
    {
        edx = arg1->f_4;
        ebp = arg2;
    }
    else
    {
        eax = (uint32_t)arg1->f_8 - (uint32_t)arg1->f_4;
        edx = arg1->f_4;
        ebp = (uint32_t)eax;
    }
    if (ebp != 0u)
    {
        loc_4 = 0u;
        goto L_10261eee;
    }
    *out_edx = edx;
    return 1u;
L_10261eda:;
    if (arg2 <= 1u)
    {
        goto L_10261e98;
    }
    return 0x80070057u;
L_10261eee:;
    if (arg1->f_8 == arg1->f_4)
    {
        goto L_10261f4c;
    }
    eax = arg1->f_4;
    t6 = arg1->f_c;
    arg1->f_4 = eax + 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*t6);
    t7 = *t6;
    t8 = (struct o_10261800_v116 *)((struct o_10261800_v116 *)(XI_CALL_AT(-20, (uintptr_t)t7->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)eax)));
    t9 = (*out_edx);
    if (t8 == 0)
    {
        edx = t9;
        goto L_10261f71;
    }
    edx = t9;
    esi = t8;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-28) CBaseList_FindI(0u, &arg1->f_18, (uintptr_t)esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    if (t10 == 0)
    {
        t11 = ((uintptr_t *)arg_0xc);
        *t11 = (uintptr_t)(&esi->f_c);
        XI_CALL_AT(-20, (uintptr_t)esi->f_c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 1u, (uintptr_t)(&esi->f_c));
        t12 = (uintptr_t)(((uintptr_t *)arg_0xc) + (1));
        arg_0xc = t12;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)(&arg1->f_18), (uintptr_t)esi, t12, reg_esi, (struct o_10269cb0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        ebp = ebp - 1u;
        loc_4 = loc_4 + 1u;
    }
    if (ebp != 0u)
    {
        goto L_10261eee;
    }
L_10261f4c:;
    if (arg4 != 0)
    {
        arg4->f_0 = loc_4;
    }
    *out_edx = loc_4;
    return arg2 != loc_4;
L_10261f71:;
    *out_edx = edx;
    return 0x80040203u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_Next(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CEnumPins_Next((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10261e70_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
