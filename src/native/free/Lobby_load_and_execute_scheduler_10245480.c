/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245480 */
#define XI_TYPED
#include "Lobby_load_and_execute_scheduler_10245480.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

void Lobby_load_and_execute_scheduler(struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10245480_v26 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10245480_v26 arg_at_8;
    arg_at_8.f_0 = (struct o_10056a50_2 **)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    struct o_10245480_v26 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10245480_v26 *t4;
    uintptr_t t5;
    l_4.f_0 = in_esi;
    l_8 = (uint32_t)((uint32_t)arg2 + 0x17u);
    l_c.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uint32_t)arg2 + 0x17u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((struct o_10245480_v26 *)(XI_AT(-16) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&arg_at_8), (uint32_t)arg2 + 0x17u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)reg_ebp, reg_edi, (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_edx);
    if (t1->f_0 == 0)
    {
        esi = (uintptr_t)t1->f_0;
        loc_4 = in_esi;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        esi = (uintptr_t)t1->f_0;
        t3 = (YmResource_AddRef((uintptr_t)(*((struct o_10056a50_2 **)esi)), eax, (uintptr_t)(*((struct o_10056a50_2 **)esi)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        l_8 = 0x6e69616du;
        l_c.f_0 = 7u;
        l_10.f_0 = (uintptr_t)(&arg_at_8);
        *out_edx = (uintptr_t)(&arg_at_8);
        t4 = ((struct o_10245480_v26 *)(XI_AT(-20) SqsSePlay((void *)(*((struct o_10056a50_2 **)esi)), (struct x_XiDateTime *)(&arg_at_8), 7u, 0x6e69616du, reg_ebp, reg_ebx, reg_edi, (*out_esi), out_edx)));
        t5 = (*out_edx);
        if (t4->f_0 == 0)
        {
            loc_4 = in_esi;
        }
        else
        {
            eax = (uintptr_t)t4->f_0;
            edx = t5;
            if ((*((struct o_10056a50_2 **)eax)) == 0)
            {
                loc_4 = l_4.f_0;
            }
            else
            {
                eax = (uintptr_t)(*((struct o_10056a50_2 **)eax));
                l_8 = 0u;
                l_c.f_0 = 0u;
                (XI_AT(-16) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, ((struct o_10056a50_2 *)eax), 0u, 0, (uintptr_t)((struct o_10056a50_2 *)eax), reg_edi, (*out_edx), (*out_esi), (struct o_10056b20_v74 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
                loc_4 = l_4.f_0;
            }
        }
    }
    arg1->f_0 = esi;
    *out_esi = loc_4;
    return;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Lobby_load_and_execute_scheduler(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) Lobby_load_and_execute_scheduler((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
