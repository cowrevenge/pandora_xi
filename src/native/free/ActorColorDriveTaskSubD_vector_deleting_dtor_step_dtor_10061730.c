/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061730 */
#define XI_TYPED
#include "ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor_10061730.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "forward_to_YmAttachments_GetCaster_stub_10061720.h"

void ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(uint32_t pnx_entry, struct o_10061730_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10061730_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t *t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1006174e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1006176b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10061792;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    self->f_0 = (uintptr_t)c_1032bdc0;
    self->f_34 = (uintptr_t)c_1032bda4;
    *out_edx = in_edx;
    {
        *out_ecx = (uintptr_t)self;
        t1 = (uintptr_t)(XI_AT(-20) forward_to_YmAttachments_GetCaster_stub((*out_eax), out_ecx, out_edx));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1006174e:;
        *out_eax = eax;
        t3 = self->f_78;
        {
            *out_ecx = (uintptr_t)self;
            t4 = (XI_AT(-20) forward_to_YmAttachments_GetCaster_stub((*out_eax), out_ecx, out_edx));
        }
        l_14.f_0 = (uintptr_t)(&l_4);
        *out_edx = *t4;
        t5 = *t4;
        t6 = (struct o_100013c0_t3 *)XI_CALL_AT(-16, (uintptr_t)((struct o_10061730_v34 *)t5)->f_408, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6->f_0 != t3)
        {
            eax = (uintptr_t)t6;
            edx = t8;
            loc_4 = (uintptr_t)self;
            loc_8 = in_ebx;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
            ecx = t7;
            edx = t8;
        E_1006176b:;
            l_14.f_0 = ecx;
            l_14.f_0 = 0u;
            *out_eax = (uintptr_t)(&l_14);
            {
                l_14.f_0 = 0u;
                *out_ecx = (uintptr_t)self;
                t9 = (XI_AT(-24) forward_to_YmAttachments_GetCaster_stub((*out_eax), out_ecx, out_edx));
            }
            *out_edx = *t9;
            t10 = *t9;
            t11 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003ba20_v296 *)t10)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t12 = (*out_edx);
            {
                *out_ecx = (uintptr_t)self;
                t13 = (XI_AT(-20) forward_to_YmAttachments_GetCaster_stub((*out_eax), out_ecx, out_edx));
            }
            l_14.f_0 = 1u;
            *out_edx = *t13;
            t14 = *t13;
            t15 = XI_CALL_AT(-16, (uintptr_t)((struct o_1002dc10_v2433 *)t14)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            loc_4 = l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
E_10061792:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = (uint32_t)(XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t18 = (*out_edx);
    {
        *out_edx = t18;
        (XI_AT(-20) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) ActorColorDriveTaskSubD_vector_deleting_dtor_step_dtor(((a0) == 0x1006174eu ? 1u : (a0) == 0x1006176bu ? 2u : (a0) == 0x10061792u ? 3u : 0u), (struct o_10061730_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10061730_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
