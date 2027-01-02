/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a640 */
#define XI_TYPED
#include "cmdf_COM_TARGETNPC_1007a640.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"

uint32_t cmdf_COM_TARGETNPC(void *self, uint32_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1007a640_v12 *t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)YkMyroom_fn_101cbdf0(1u, in_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t4 = ((XI_AT(-12) CXiActor_FindNearestToTarget_Mode1(0xffffffffu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), ((struct o_1007a640_v12 *)(*out_eax)));
        t5 = (*out_edx);
        if (g_1057876c == 0)
        {
            edx = t5;
        }
        else
        {
            eax = (uintptr_t)t4;
            ecx = g_1057876c;
            edx = t5;
            if (((struct o_1007a640_v12 *)eax) != 0)
            {
                (XI_AT(-16) CTkInputCtrl_SetTarget_P10CTkXiActorc((struct o_10157b40_0 *)ecx, (uintptr_t)((struct o_1007a640_v12 *)eax), 1u, 0u, 0u, 0u, edx, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t6 = (*out_edx);
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return arg3;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGETNPC(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) cmdf_COM_TARGETNPC((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
