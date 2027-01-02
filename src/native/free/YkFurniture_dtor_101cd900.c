/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd900 */
#define XI_TYPED
#include "YkFurniture_dtor_101cd900.h"
#include "XiDancerActor_fn_100ab320_100ab320.h"
#include "XiDancerActor_fn_100ab550_100ab550.h"
#include "XiModelActor_fn_100c3e70_100c3e70.h"
#include "YkFurniture_YkFurniture_get_first_actor_model_101cd9d0.h"
#include "YkFurniture_YkFurniture_get_fourth_actor_model_101cda30.h"
#include "YkFurniture_YkFurniture_get_second_actor_model_101cda00.h"

void YkFurniture_dtor(struct o_101cd900_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100c3e70_0 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_100ab320_0 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100ab320_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_10337e08;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t3 = (YkFurniture_YkFurniture_get_fourth_actor_model((struct o_1014f2b0_v46 *)self, &pnx_callee_eax), ((struct o_100ab320_0 *)pnx_callee_eax));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t5;
        t6 = (XI_AT(-16) XiDancerActor_fn_100ab550((uintptr_t)t3, (*out_edx), out_ecx, out_edx, (uint32_t)(*out_edi)));
        t7 = (*out_edx);
        self->f_5a_2 = (uint16_t)0u;
        eax = t6;
        edx = t7;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t8 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t10 = (YkFurniture_YkFurniture_get_first_actor_model((struct o_1012c0f0_v53 *)self, &pnx_callee_eax), ((struct o_100c3e70_0 *)pnx_callee_eax));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t12;
        t13 = (XI_AT(-16) XiModelActor_fn_100c3e70(t10, (*out_edx), out_ecx, out_edx));
        t14 = (*out_edx);
        self->f_54_2 = (uint16_t)0u;
        eax = t13;
        edx = t14;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t15 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (t15 == 0)
    {
        eax = t15;
        edx = t16;
    }
    else
    {
        eax = t15;
        edx = t16;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t17 = (YkFurniture_YkFurniture_get_second_actor_model((struct o_10163070_0 *)self, &pnx_callee_eax), ((struct o_100ab320_0 *)pnx_callee_eax));
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        *out_edi = 0u;
        *out_edx = t19;
        t20 = (XI_AT(-16) XiDancerActor_fn_100ab320(t17, (*out_edx), out_ecx, out_edx, (uint32_t)(*out_edi)));
        t21 = (*out_edx);
        self->f_56_2 = (uint16_t)0u;
        eax = t20;
        edx = t21;
    }
    t22 = self->f_64;
    self->f_58_2 = (uint16_t)0u;
    if (t22 != 0)
    {
        ecx = (uintptr_t)t22;
        *out_eax = *((uintptr_t *)ecx);
        t23 = *((uintptr_t *)ecx);
        t24 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_64 = 0;
        eax = t24;
    }
    if (self->f_68 != 0)
    {
        ecx = (uintptr_t)self->f_68;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_100013c0_v172 **)ecx)) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_68 = 0;
    }
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YkFurniture_dtor((struct o_101cd900_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
