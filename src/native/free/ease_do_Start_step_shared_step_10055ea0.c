/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055ea0 */
#define XI_TYPED
#include "ease_do_Start_step_shared_step_10055ea0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "ease_do_shared_step_10055bf0.h"

/* not converted yet: ease_do_noop_indirect_a */
#ifdef XI_JUDGE32
#include "ease_do_noop_indirect_a_10055c90.h"
#ifdef XI_STACK
#define ease_do_noop_indirect_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) (ease_do_noop_indirect_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#else
#define ease_do_noop_indirect_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21, a22) (ease_do_noop_indirect_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22))
#endif
#else
extern void ease_do_noop_indirect_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ease_do_noop_indirect_a(sp, ...) (ease_do_noop_indirect_a)(__VA_ARGS__)
#endif
void ease_do_Start_step_shared_step(uint32_t pnx_entry, struct o_10055ea0_1 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10055ea0_1 *machine_ebx, struct o_10027de0_9 *machine_edi, struct o_10023290_v4 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10023290_v4 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055ed6;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055eda;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055ef1;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055efd;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055f01;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10055f3c;
        default:
            break;
    }
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = g_1047cf7c;
    t3 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t2)->f_a90 = t1;
    *out_edx = in_edx;
    {
        *out_ecx = t3;
        BeginEffectOffscreenPass_shared_step(reg_eax, out_ecx, out_edx);
    }
    t4 = (uint32_t)(*out_edx);
    if (((int32_t)self->f_10->f_0) <= 0)
    {
        ebp = arg_0x4;
        edi = t3;
    }
    else
    {
        eax = (uintptr_t)self->f_10;
        ecx = self->f_10->f_0;
        edx = t4;
        ebp = arg_0x4;
        esi = (uintptr_t)(&self->f_10->a_10[0]);
        edi = t3;
    E_10055ed6:;
        arg_0x4 = ecx;
    L_10055eda:;
    E_10055eda:;
        *out_edx = edx;
        {
            l_18.f_0 = edi;
            l_14.f_0 = ebp;
            (XI_AT(-28) ease_do_shared_step(0u, (struct o_1000f790_1 *)((struct o_10055ea0_v54 *)esi), (*out_esi), (struct o_10027de0_9 *)(*out_esi), &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_edx);
        t6 = (uint32_t)arg_0x4 - 1u;
        t7 = arg_0x4;
        arg_0x4 = t6;
        if (t7 != 1u)
        {
            eax = t6;
            edx = t5;
            esi = (uintptr_t)((((struct o_10055ea0_v54 *)esi) + (1)));
            goto L_10055eda;
        }
    }
E_10055ef1:;
    if (((int32_t)self->f_14->f_0) > 0)
    {
        eax = self->f_14->f_0;
        esi = (uintptr_t)(&self->f_14->p_10);
    E_10055efd:;
        arg_0x4 = eax;
    L_10055f01:;
    E_10055f01:;
        t8 = (uintptr_t)(&self->f_10->a_10[(int32_t)(((struct o_10055ea0_v67 *)esi)->f_4 & 0xffffffu)]);
        t9 = &self->f_10->a_10[(int32_t)(((struct o_10055ea0_v67 *)esi)->f_0 & 0xffffffu)];
        ease_do_noop_indirect_a(-36, 0x0u, (uintptr_t)((struct o_10055ea0_v67 *)esi), ebp, (uintptr_t)t9, t8, edi, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t10 = (uint32_t)arg_0x4 - 1u;
        t11 = arg_0x4;
        arg_0x4 = t10;
        if (t11 != 1u)
        {
            esi = (uintptr_t)((((struct o_10055ea0_v67 *)esi) + (1)));
            goto L_10055f01;
        }
    }
E_10055f3c:;
    t12 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t13 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t13)->f_a90 = t12;
    ((struct o_10027de0_v40 *)t13)->a_a10[(int32_t)((uint32_t)t12)].f_0 = (uintptr_t)((struct o_10027de0_9 *)edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef ease_do_noop_indirect_a
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ease_do_Start_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) ease_do_Start_step_shared_step(((a0) == 0x10055ed6u ? 1u : (a0) == 0x10055edau ? 2u : (a0) == 0x10055ef1u ? 3u : (a0) == 0x10055efdu ? 4u : (a0) == 0x10055f01u ? 5u : (a0) == 0x10055f3cu ? 6u : 0u), (struct o_10055ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_10055ea0_1 *)(uintptr_t)(a9), (struct o_10027de0_9 *)(uintptr_t)(a10), (struct o_10023290_v4 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
