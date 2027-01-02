/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101207b0 */
#define XI_TYPED
#include "damage_number_page_read_101207b0.h"
#include "damage_number_layout_read_10120880.h"

uint32_t damage_number_page_read(struct o_101207b0_0 *self, uintptr_t arg1, struct o_10004ed0_0 *arg2, struct o_10004ed0_0 *arg3, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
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
    ((XI_AT(-8) damage_number_layout_read((struct o_10120880_0 *)self, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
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
    if (((struct o_1011bae0_v61 *)eax)->f_40 == 0)
    {
        goto L_101207f8;
    }
    ecx = ((struct o_1011bae0_v61 *)eax)->f_40;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = ecx;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t1)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)ecx);
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_101207f8:;
    t3 = ((struct o_1011bae0_v61 *)eax)->f_44;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t3;
    t5 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0u, (uintptr_t)t3);
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10120816:;
    eax = 1u;
    ecx = (uintptr_t)(&self->a_30[3]);
L_1012081e:;
    if ((uint32_t)(*((uintptr_t *)ecx)) <= (uint32_t)arg1)
    {
        goto L_1012082a;
    }
    if (((int32_t)(((uint32_t)eax) - 1u)) >= 0)
    {
        eax = ((uint32_t)eax) - 1u;
        ecx = (uintptr_t)(((struct o_10018370_0 *)((unsigned char *)((uintptr_t *)ecx) - XI_BY(4, 8))));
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
            eax = ecx;
        }
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = eax;
        t7 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)eax);
        eax = t7;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define damage_number_page_read(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) damage_number_page_read((struct o_101207b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
