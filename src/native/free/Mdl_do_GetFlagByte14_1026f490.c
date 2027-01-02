/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f490 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_do_GetFlagByte14_1026f490.h"
#include "SqDebug_GetFlagByte14_102857f0.h"
#include "SqDebug_InvokeCallback18_10285810.h"
#include "SqDebug_SetByte14_10285800.h"

void Mdl_do_GetFlagByte14(uint32_t param_1, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_10251220_v112 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*(struct o_1026f490_v5 **)((unsigned char *)g_1099aedc + XI_BY(0xbc, 0xcc) + ((int32_t)param_1) * XI_BY(192, 212))) == 0)
    {
        goto L_1026f4ef;
    }
    eax = (uintptr_t)(*(struct o_1026f490_v5 **)((unsigned char *)g_1099aedc + XI_BY(0xbc, 0xcc) + ((int32_t)param_1) * XI_BY(192, 212)));
    edx = g_1099aedc;
    esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)param_1) * XI_BY(192, 212)));
    *out_eax = (uintptr_t)((struct o_1026f490_v5 *)eax);
    reg_ecx = in_ecx;
    reg_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (SqDebug_GetFlagByte14((struct o_102857f0_0 *)((struct o_1026f490_v5 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = reg_ecx;
    t3 = reg_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_1026f4ef;
    }
    t4 = (uintptr_t)((struct o_1026f490_v17 *)esi)->f_bc;
    reg_edx = edx;
    t5 = (uint32_t)SqDebug_SetByte14((struct o_100016c0_v553 *)t4, 0xffu, &reg_ecx, t4);
    t6 = reg_edx;
    eax = t5;
    edx = t6;
    t7 = ((struct o_1026f490_v17 *)esi)->f_bc;
    *out_eax = (uint32_t)eax;
    reg_ecx = (uintptr_t)t7;
    SqDebug_InvokeCallback18((struct o_10285810_0 *)((struct o_10251220_v112 *)reg_ecx), (*out_eax), (uintptr_t)((struct o_10251220_v112 *)reg_ecx));
    t8 = 0u;
    t9 = (uintptr_t)((struct o_10251220_v112 *)reg_ecx);
    eax = t8;
    ecx = t9;
    t10 = (uintptr_t)((struct o_1026f490_v17 *)esi)->f_bc;
    SqDebug_SetByte14((struct o_100016c0_v553 *)t10, 0u, &reg_ecx, eax);
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
L_1026f4ef:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_GetFlagByte14(a0, a1, a2, a3, a4) Mdl_do_GetFlagByte14((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
