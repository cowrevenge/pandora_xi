/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100310a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyOsmTask_CYyOsmTask_init_skin_buffers_100310a0.h"
#include "fn_103134c6_103134c6.h"

uintptr_t CYyOsmTask_CYyOsmTask_init_skin_buffers(uintptr_t self, struct o_100310a0_1 *arg1, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100310a0_v54 *t7;
    t1 = xi_divs(arg1->f_c, (uint32_t)((struct o_100310a0_0 *)self)->f_10);
    t2 = xi_mods(arg1->f_c, (uint32_t)((struct o_100310a0_0 *)self)->f_10);
    if (g_1045b770.f_0_1 & 1u)
    {
        ebp = t1;
        edi = arg1->f_8;
        loc_4 = t1;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | 1u;
        ecx = ((uint32_t)self & 0xffffff00u) | g_1045b770.f_0_1;
        edx = t2;
        ebp = t1;
        edi = arg1->f_8;
        loc_4 = t1;
        g_1045b770.f_0_1 = (uint8_t)((uint8_t)(ecx | ((uint32_t)eax)));
        eax = (uintptr_t)(&g_1045b6a8);
        ecx = 0xau;
    L_100310d9:;
        ((struct o_100310a0_v12 *)eax)->f_0 = (uintptr_t)c_1032a7dc;
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_100310a0_v12 *)eax) + (1)));
            ecx = ecx - 1u;
            goto L_100310d9;
        }
        ecx = ecx - 1u;
        (XI_AT(-28) fn_103134c6((uintptr_t)c_10031180, reg_eax, (*out_edx), reg_eax, reg_ecx, &pnx_callee_eax, &reg_ecx, out_edx));
    }
    if (((int32_t)((uint32_t)((struct o_100310a0_0 *)self)->f_10 - 1u)) <= 0)
    {
        ecx = 0u;
    }
    else
    {
        eax = (uintptr_t)(((struct o_1045b6b0 *)&g_1045b6a8.a_0[0].p_8));
        ecx = 0u;
        edx = 0u;
    L_10031103:;
        t3 = arg1->f_4;
        *((uint32_t *)eax) = edi;
        ((uint32_t *)eax)[-1] = t3;
        ((uint32_t *)eax)[1] = ebp;
        ((uint32_t *)eax)[2] = ecx;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_100310a0_0 *)self)->f_4) + 28 + ((int32_t)((uint32_t)edx)) * XI_BY(1, 5))) = (uint32_t)(uintptr_t)(((uint32_t *)eax) + (-2));
        if (((int32_t)(ecx + 1u)) < ((int32_t)((uint32_t)((struct o_100310a0_0 *)self)->f_10 - 1u)))
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (5));
            ecx = ecx + 1u;
            edx = (uint32_t)edx + 0x20u;
            ebp = loc_4;
            edi = edi + loc_4;
            goto L_10031103;
        }
        ecx = ecx + 1u;
        edi = edi + loc_4;
    }
    t4 = arg1->f_4;
    ((struct o_1045b6ac *)&g_1045b6a8.a_0[0].p_4)->a_0[(int32_t)ecx].f_0 = t4;
    ((struct o_1045b6b0 *)&g_1045b6a8.a_0[0].p_8)->a_0[(int32_t)ecx].f_0 = edi;
    t5 = arg1->f_c;
    ((struct o_1045b6b8 *)&g_1045b6a8.a_0[0].p_10)->a_0[(int32_t)ecx].f_0 = ecx;
    ((struct o_1045b6b4 *)&g_1045b6a8.a_0[0].p_c)->a_0[(int32_t)ecx].f_0 = (uint32_t)(t5 - edi);
    t6 = (uintptr_t)(&g_1045b6a8.a_0[(int32_t)ecx]);
    t7 = ((struct o_100310a0_0 *)self)->f_4;
    *(uintptr_t *)((unsigned char *)t7 + 28 + ((int32_t)ecx) * XI_BY(32, 36)) = t6;
    *out_edx = (uintptr_t)t7;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTask_CYyOsmTask_init_skin_buffers(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CYyOsmTask_CYyOsmTask_init_skin_buffers((uintptr_t)(uintptr_t)(a0), (struct o_100310a0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
