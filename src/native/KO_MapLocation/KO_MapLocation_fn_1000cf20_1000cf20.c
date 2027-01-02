/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cf20 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000cf20_1000cf20.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_set_identity_100279b0.h"

/* not converted yet: Mat4_PreMultiply */
#ifdef XI_JUDGE32
#include "Mat4_PreMultiply_10027e90.h"
#ifdef XI_STACK
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mat4_PreMultiply(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(Mat4_PreMultiply)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mat4_PreMultiply(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define Mat4_PreMultiply(sp, ...) (Mat4_PreMultiply)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000cf20(uint32_t pnx_entry, struct o_1000cf20_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_1000cf20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_n21806 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_n21806 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d4;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1000cf20_v27 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_1000cf43;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_1000cf46;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_1000cf51;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_44.f_0;
            *out_esi = l_44.f_0;
            goto E_1000cf5d;
        default:
            break;
    }
    l_44.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t3 = (*out_edx);
    if (self->f_810 == 0)
    {
        eax = self->f_810;
        edx = t3;
    E_1000cf51:;
        d4 = (double)((float)(-((double)g_1034ffa0)));
        ((struct o_10005a40_v6653 *)&l_40.f_30)->f_0 = (float)((float)d4);
    }
    else
    {
        eax = self->f_810;
        edx = t3;
    E_1000cf43:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
        }
        else
        {
        E_1000cf46:;
            *(uint32_t *)&((struct o_10005a40_v6653 *)&l_40.f_30)->f_0 = *(uint32_t *)&g_1034ffa0;
            eax = *(uint32_t *)&g_1034ffa0;
        }
    }
E_1000cf5d:;
    l_48.f_0 = (uintptr_t)(&self->p_9bc);
    ((uint32_t)Mat4_PreMultiply(-76, (uintptr_t)(&l_40), (uintptr_t)(&self->p_9bc), reg_ebx, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t5 = (*out_ecx);
    l_48.f_0 = (uintptr_t)(&l_40);
    l_4c.f_0 = 3u;
    t6 = (uintptr_t)self->f_c;
    l_50.f_0 = t6;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)self->f_c->f_0;
    t7 = self->f_c->f_0;
    t8 = XI_CALL_AT(-68, (uintptr_t)t7->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)3u, (uintptr_t)(&l_40));
    t9 = (*out_edx);
    *out_edx = t9;
    MathVector_Nop();
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return;
}

#undef Mat4_PreMultiply
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000cf20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KO_MapLocation_fn_1000cf20(((a0) == 0x1000cf43u ? 1u : (a0) == 0x1000cf46u ? 2u : (a0) == 0x1000cf51u ? 3u : (a0) == 0x1000cf5du ? 4u : 0u), (struct o_1000cf20_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1000cf20_1 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
