/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101207b0 */
#define XI_TYPED
#include "damage_number_page_read_101207b0.h"

/* not converted yet: damage_number_layout_read */
#ifdef XI_JUDGE32
#include "damage_number_layout_read_10120880.h"
#ifdef XI_STACK
#define damage_number_layout_read(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (damage_number_layout_read)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define damage_number_layout_read(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (damage_number_layout_read)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void damage_number_layout_read(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define damage_number_layout_read(sp, ...) (damage_number_layout_read)(__VA_ARGS__)
#endif
uint32_t damage_number_page_read(struct o_101207b0_0 *self, uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->a_30[0].f_0 != 0)
    {
        eax = self->a_30[0].f_0;
        goto L_101207cc;
    }
    eax = self->a_30[0].f_0;
    (damage_number_layout_read(-8, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    if (self->a_30[0].f_0 != 0)
    {
        eax = self->a_30[0].f_0;
        goto L_101207cc;
    }
    eax = self->a_30[0].f_0;
    return (uint32_t)eax & 0xffffff00u;
L_101207cc:;
    if (((int32_t)arg1) >= 0)
    {
        goto L_10120816;
    }
    if (((struct o_10025860_0 *)eax)->f_40 == 0u)
    {
        goto L_101207f8;
    }
    ecx = ((struct o_10025860_0 *)eax)->f_40;
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = (uint32_t)ecx;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t1)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx));
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_101207f8:;
    t3 = ((struct o_10025860_0 *)eax)->f_44;
    t4 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t3;
    t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t4)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)t3);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10120816:;
    eax = 1u;
    ecx = (uintptr_t)(&self->p_3c);
L_1012081e:;
    if ((*((uint32_t *)ecx)) <= arg1)
    {
        goto L_1012082a;
    }
    if (((int32_t)(((uint32_t)eax) - 1u)) >= 0)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((uint32_t *)ecx) - 4)));
        goto L_1012081e;
    }
    eax = ((uint32_t)eax) - 1u;
L_1012082a:;
    if (((uint32_t)eax) != 0u)
    {
        ecx = (uint32_t)eax;
        if (((uint32_t)ecx) == 1u)
        {
            if (arg2 != 0)
            {
                if (arg3 != 0)
                {
                    arg2->f_0 = arg3->f_0;
                }
            }
        }
        else
        {
            eax = 0u;
        }
    }
    if (self->a_30[(int32_t)((uint32_t)eax)].f_0 == 0)
    {
        eax = self->a_30[(int32_t)((uint32_t)eax)].f_0;
    }
    else
    {
        eax = self->a_30[(int32_t)((uint32_t)eax)].f_0;
        if (((struct o_1008db40_v697 *)eax)->f_40 == 0)
        {
            eax = ((struct o_1008db40_v697 *)eax)->f_44;
        }
        else
        {
            ecx = ((struct o_1008db40_v697 *)eax)->f_40;
            eax = (uint32_t)ecx;
        }
        t6 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        *out_eax = (uint32_t)eax;
        t7 = XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)t6)))->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)((uint32_t)eax));
        eax = t7;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef damage_number_layout_read

/* the judge's shim includes this file and calls it with 32-bit words */
#define damage_number_page_read(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) damage_number_page_read((struct o_101207b0_0 *)(uintptr_t)(a0), (a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
