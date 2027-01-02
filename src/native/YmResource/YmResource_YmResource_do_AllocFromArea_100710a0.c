/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100710a0 */
#define XI_TYPED
#include "YmResource_YmResource_do_AllocFromArea_100710a0.h"
#include "CMoTask_InitAndRegister_10070f90.h"
#include "CMoTask_InitVariant12_10070f40.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmResource_YmResource_do_AllocFromArea(uint32_t pnx_entry, struct o_10010d20_v859 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10010d20_v859 *machine_edi, struct o_10070f80_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10070f80_0 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10070f80_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710af;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710bb;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710c6;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710cd;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710cf;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710d1;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100710e7;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10070f80_0 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x44u, 4u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_100710af:;
    *out_eax = (uintptr_t)((struct o_100710a0_v35 *)eax);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)((struct o_100710a0_v35 *)eax), edx, out_edx);
    t4 = (*out_edx);
    edx = t4;
    esi = (uintptr_t)((struct o_100710a0_v35 *)eax);
    eax = t3;
E_100710bb:;
    g_1047d13c = (uint8_t)1u;
    if (esi == 0)
    {
    E_100710cf:;
        eax = 0u;
    }
    else
    {
    E_100710c6:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = (uint32_t)(*out_esi);
            t5 = ((XI_AT(-12) CMoTask_InitVariant12((struct o_10070f40_0 *)((struct o_10070f80_0 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10070f80_0 *)pnx_callee_eax));
        }
        eax = (uintptr_t)t5;
    E_100710cd:;
    }
E_100710d1:;
    *out_eax = (uintptr_t)((struct o_100710a0_v52 *)eax);
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-28) CMoTask_InitAndRegister((struct o_10070f90_0 *)((struct o_100710a0_v52 *)eax), self->f_0, arg1, arg2, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100710e7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_do_AllocFromArea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) YmResource_YmResource_do_AllocFromArea(((a0) == 0x100710afu ? 1u : (a0) == 0x100710bbu ? 2u : (a0) == 0x100710c6u ? 3u : (a0) == 0x100710cdu ? 4u : (a0) == 0x100710cfu ? 5u : (a0) == 0x100710d1u ? 6u : (a0) == 0x100710e7u ? 7u : 0u), (struct o_10010d20_v859 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_10010d20_v859 *)(uintptr_t)(a7), (struct o_10070f80_0 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
