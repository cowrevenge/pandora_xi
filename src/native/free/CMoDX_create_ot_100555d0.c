/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100555d0 */
#define XI_TYPED
#include "CMoDX_create_ot_100555d0.h"
#include "CMoOT_ctor_100552a0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "OtLink_Init_10055300.h"
#include "YmTask_fn_10074cc0_10074cc0.h"

void CMoDX_create_ot(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    struct o_100555d0_t3 *t1;
    uint32_t t2;
    struct o_100555d0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_100555d0_t3 *)(XI_AT(-8) Mem_AllocDefault(0x18u, (*out_edx), out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_100555d0_t3 *)eax) == 0)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = (uintptr_t)((struct o_100555d0_t3 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (CMoOT_ctor((struct o_10030c60_0 *)((struct o_100555d0_t3 *)eax), &pnx_callee_eax, out_edx), ((struct o_100555d0_t3 *)pnx_callee_eax));
        }
        t4 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    }
    g_1047bc94 = ((struct o_100555d0_v17 *)eax);
    *out_eax = (uintptr_t)((struct o_100555d0_v17 *)eax);
    *out_edx = edx;
    t5 = (XI_AT(-16) OtLink_Init((struct o_10055300_0 *)((struct o_100555d0_v17 *)eax), 0x200u, 0u, 0x44000000u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    t7 = (XI_AT(-12) YmTask_fn_10074cc0((struct o_10074cc0_0 *)g_1047d140, reg_esi, (uintptr_t)c_10055620, 0xcu, out_edx));
    eax = t7;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_create_ot(a0, a1, a2, a3) (XI_SP(a0) CMoDX_create_ot((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
