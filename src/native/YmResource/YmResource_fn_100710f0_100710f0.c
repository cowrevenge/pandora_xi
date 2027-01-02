/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100710f0 */
#define XI_TYPED
#include "YmResource_fn_100710f0_100710f0.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CMoTask_InitAndRegister_10070f90.h"
#include "CMoTask_InitVariant12_10070f40.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmTask_fn_100748f0_100748f0.h"

uintptr_t YmResource_fn_100710f0(uint32_t pnx_entry, struct o_10010d20_v859 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10010d20_v859 *machine_ebx, uintptr_t machine_edi, struct o_10070f80_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100710a0_v35 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10071119;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007113a;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1007113c;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = ((struct o_100710a0_v35 *)(XI_AT(-24) Mem_AllocFromArea(((void *)(*out_ecx)), 0x84u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
    E_1007113a:;
        esi = 0u;
    }
    else
    {
        eax = t3;
        edx = t4;
        esi = (uintptr_t)t1;
    E_10071119:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            t5 = ((XI_AT(-16) CMoTask_InitVariant12((struct o_10070f40_0 *)((struct o_100710f0_v30 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (CMoAttachments_Construct((uintptr_t)(&((struct o_100710f0_v30 *)esi)->f_44), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        ((struct o_100710f0_v30 *)esi)->f_44 = (uintptr_t)c_1032c4e8;
        ((struct o_100710f0_v30 *)esi)->f_0 = (struct o_10037730_v6 *)c_1032c4bc;
    }
E_1007113c:;
    *out_edx = self->f_0;
    t7 = self->f_0;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-28) CMoTask_InitAndRegister((struct o_10070f90_0 *)((struct o_100710f0_v48 *)esi), t7, arg1, arg2, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_eax = arg3;
    *out_edx = t8;
    t9 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&((struct o_100710f0_v48 *)esi)->a_0[17]), (struct o_1003b7b0_1 *)arg3, (*out_edx), &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&((struct o_100710f0_v48 *)esi)->a_0[17]), (struct o_1003b830_1 *)arg4, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100710f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) YmResource_fn_100710f0(((a0) == 0x10071119u ? 1u : (a0) == 0x1007113au ? 2u : (a0) == 0x1007113cu ? 3u : 0u), (struct o_10010d20_v859 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10010d20_v859 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10070f80_0 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
