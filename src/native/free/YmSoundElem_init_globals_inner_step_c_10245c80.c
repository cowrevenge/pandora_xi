/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_c_10245c80.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmSoundElem_do_forward_indirect_a_1024be00.h"
#include "YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a_1024b9b0.h"
#include "operator_delete_10311bf0.h"

uintptr_t YmSoundElem_init_globals_inner_step_c(struct o_10245c80_0 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10164b80_v107 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    struct o_10164b80_v107 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1000f790_1 *t7;
    uint32_t t8;
    uintptr_t t9;
    self->f_0 = 1u;
    self->f_4 = 0u;
    *((struct o_10245d50_v48 **)&g_10668c78.a_0[0].p_47c) = 0;
    self->f_c = 0u;
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10164b80_v107 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
        *((uintptr_t *)&g_10668c78.a_0[0].p_438) = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        t4 = ((struct o_10164b80_v107 *)(XI_AT(-12) YmSoundElem_init_globals_inner_step_c_step_forward_indirect_a((struct o_1024b9b0_0 *)((struct o_10164b80_v107 *)eax), 0u, reg_edi, (uint32_t)edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_438) = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
    {
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t7 = ((struct o_1000f790_1 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_edx);
    self->f_c = (uintptr_t)t7;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_438)) == 0)
    {
        edx = t8;
        goto L_10245cec;
    }
    eax = (uintptr_t)t7;
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
    edx = t8;
    if (((struct o_1000f790_1 *)eax) == 0)
    {
        goto L_10245cec;
    }
    if (((struct o_10245c40_v31 *)ecx)->f_0 != 1u)
    {
        goto L_10245d3f;
    }
    ((struct o_1000f790_1 *)eax)->f_0 = 0u;
    ((struct o_1000f790_1 *)eax)->f_4 = 0u;
    ((struct o_1000f790_1 *)eax)->f_8 = 0u;
    ((struct o_1000f790_1 *)eax)->f_c = 0u;
    return (uintptr_t)self;
L_10245cec:;
    self->f_0 = 0u;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_438)) == 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
        if (((int32_t)(((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0 - 1u)) < 0)
        {
            eax = ((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0 - 1u;
            edx = ((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0 * 3u;
            ebp = ecx - 4u;
        }
        else
        {
            eax = ((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0 - 1u;
            edx = ((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0 * 3u;
            ebp = ecx - 4u;
            edi = (uintptr_t)(((unsigned char *)ecx + ((int32_t)(((struct o_n22565 *)((unsigned char *)((struct o_10245c40_v31 *)ecx) - 4))->f_0)) * XI_BY(12, 24)));
            ebx = ((uint32_t)eax) + 1u;
        L_10245d0c:;
            *out_eax = eax;
            t9 = ((XI_AT(-20) YmSoundElem_do_forward_indirect_a(0u, ((void *)((unsigned char *)((void *)edi) - XI_BY(12, 24))), (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t9;
                edx = t11;
                ebx = ebx - 1u;
                edi = (uintptr_t)(((void *)((unsigned char *)((void *)edi) - XI_BY(12, 24))));
                goto L_10245d0c;
            }
            eax = t9;
            ecx = t10;
            edx = t11;
        }
        (XI_AT(-24) operator_delete(ebp, &pnx_callee_eax, out_ecx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_438) = 0u;
        ecx = t12;
        edx = t13;
    }
    if (self->f_c != 0)
    {
        eax = self->f_c;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        self->f_c = 0u;
    }
L_10245d3f:;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmSoundElem_init_globals_inner_step_c((struct o_10245c80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
