/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061380 */
#define XI_TYPED
#include "ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b_10061380.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

/* not converted yet: YmSchedulerTask_GetCaster_b */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_GetCaster_b_10061370.h"
#ifdef XI_STACK
#define YmSchedulerTask_GetCaster_b(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmSchedulerTask_GetCaster_b(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(YmSchedulerTask_GetCaster_b)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmSchedulerTask_GetCaster_b(uintptr_t, uintptr_t *, uintptr_t *);
#define YmSchedulerTask_GetCaster_b(sp, ...) (YmSchedulerTask_GetCaster_b)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(uint32_t pnx_entry, struct o_10061380_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1002d340_16 *machine_ebp, uint32_t machine_edi, struct o_10061380_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d7;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_1002d340_16 **t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1002d340_16 *t6;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10061398;
        case 2:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006139c;
        case 3:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100613a5;
        case 4:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100613b1;
        case 5:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_8.f_0;
            goto E_100613b7;
        case 6:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100613b9;
        case 7:
            eax = (uintptr_t)((struct o_1002d340_16 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100613c0;
        default:
            break;
    }
    self->f_0 = (uintptr_t)c_1032bd30;
    self->f_34 = (uintptr_t)c_1032bd14;
    *out_edx = in_edx;
    {
        *out_ecx = (uintptr_t)self;
        t1 = YmSchedulerTask_GetCaster_b(-12, (uintptr_t)((struct o_1002d340_16 **)(*out_eax)), out_ecx, out_edx);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10061398:;
    if (eax != 0)
    {
    E_1006139c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)self;
            t3 = ((struct o_1002d340_16 **)YmSchedulerTask_GetCaster_b(-20, (*out_eax), out_ecx, out_edx));
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
    E_100613a5:;
        *out_edx = edx;
        t6 = *((struct o_1002d340_16 **)eax);
        d7 = (double)self->f_7c;
        xi_fpush(pnx_st, pnx_top, d7);
        t8 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t9 = (*out_edx);
        edx = t9;
        ebp = (uintptr_t)t6;
        edi = (uintptr_t)((struct o_1002d340_16 **)eax);
        eax = t8;
    E_100613b1:;
        *out_eax = eax;
        *out_edx = edx;
        t10 = XI_CALL_AT(-16, (uintptr_t)((struct o_1004e3a0_0 *)ebp)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_100613b7:;
    }
E_100613b9:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (uint32_t)(XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)(&self->f_34), (*out_edx), out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100613c0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_edx = edx;
        *out_eax = (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    }
    return;
}

#undef YmSchedulerTask_GetCaster_b
#undef free_ftol_10311c6c
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(((a0) == 0x10061398u ? 1u : (a0) == 0x1006139cu ? 2u : (a0) == 0x100613a5u ? 3u : (a0) == 0x100613b1u ? 4u : (a0) == 0x100613b7u ? 5u : (a0) == 0x100613b9u ? 6u : (a0) == 0x100613c0u ? 7u : 0u), (struct o_10061380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_1002d340_16 *)(uintptr_t)(a7), (a8), (struct o_10061380_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
