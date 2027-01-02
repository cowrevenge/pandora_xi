/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022aed0 */
#define XI_TYPED
#include "YNCallBack_do_ctor_1022aed0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void YNCallBack_do_ctor(uint32_t pnx_entry, struct o_10222490_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n22553 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_n22553 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_101bb4b0_v111 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10222490_0 *)(*out_ecx));
            esi = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022aedc;
        case 2:
            self = ((struct o_10222490_0 *)(*out_ecx));
            esi = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022aee1;
        case 3:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
            esi = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022aeeb;
        case 4:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
            esi = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022aef1;
        case 5:
            eax = (uintptr_t)((struct x_XiDateTime *)(*out_eax));
            esi = machine_esi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1022af2b;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    if (((int32_t)arg2) >= 0)
    {
    E_1022aedc:;
        if (((int32_t)arg2) < ((int32_t)self->f_44))
        {
        E_1022aee1:;
            if (((arg2 * 8u) + self->f_20) != 0u)
            {
                eax = (arg2 * 8u) + self->f_20;
            E_1022aeeb:;
                if (((int32_t)(*((uintptr_t *)eax))) >= 0)
                {
                    esi = *((uintptr_t *)eax);
                E_1022aef1:;
                    l_1c.f_0 = arg3;
                    l_20.f_0 = arg1;
                    *out_eax = arg1;
                    *out_edx = arg3;
                    {
                        pnx_callee_eax = (*out_eax);
                        pnx_callee_esi = (*out_esi);
                        t1 = ((XI_AT(-36) KaBuffEntry_ctor((struct o_10025330_1 *)(&l_14), arg1, arg3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t2 = (*out_ecx);
                    t3 = (*out_edx);
                    l_1c.f_0 = esi;
                    {
                        l_1c.f_0 = esi;
                        pnx_callee_eax = t1;
                        *out_ecx = t2;
                        *out_edx = t3;
                        t4 = ((XI_AT(-32) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb4b0_v111 *)pnx_callee_eax));
                    }
                    t5 = (*out_edx);
                    *out_edx = t5;
                    t6 = (uintptr_t)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)t4, l_1c.f_0, (*out_eax), (uintptr_t)t4, (*out_edx), l_1c.f_0, out_edx);
                    t7 = (*out_edx);
                    l_1c.f_0 = (uint32_t)((uint32_t)t6 + 1u);
                    l_20.f_0 = 0u;
                    l_24.f_0 = 0u;
                    l_28.f_0 = 0x12u;
                    *out_eax = (uint32_t)t6 + 1u;
                    *out_edx = t7;
                    t8 = ((XI_AT(-44) KaBuffEntry_do_GetTableEntry((struct o_10233280_0 *)(&l_14), (uint32_t)t6 + 1u, 0x12u, 0u, 0u, reg_ebx, reg_edi, (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                    t9 = (*out_edx);
                    {
                        *out_ecx = (uintptr_t)(&l_14);
                        (XI_AT(-28) KaBuffEntry_dtor((*out_eax), out_ecx, out_edx));
                    }
                }
            }
        }
    }
E_1022af2b:;
    *out_esi = in_esi;
    return;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define YNCallBack_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YNCallBack_do_ctor(((a0) == 0x1022aedcu ? 1u : (a0) == 0x1022aee1u ? 2u : (a0) == 0x1022aeebu ? 3u : (a0) == 0x1022aef1u ? 4u : (a0) == 0x1022af2bu ? 5u : 0u), (struct o_10222490_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
