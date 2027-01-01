/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224320 */
#define XI_TYPED
#include "KaMenuAbilitySel_OnKeyDown_inner_step_10224320.h"
#include "KaMenuAbilitySel_OnKeyDown_inner_step_inner_step_102240b0.h"

uint32_t KaMenuAbilitySel_OnKeyDown_inner_step(uintptr_t self, uintptr_t in_df)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((int32_t)((struct o_10224320_0 *)self)->f_30) < 0)
    {
        goto L_10224338;
    }
    eax = ((struct o_10224320_0 *)self)->f_30;
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)((struct o_10224320_0 *)self)->f_44))
    {
        goto L_10224338;
    }
    ecx = (((uint32_t)eax) * 8u) + ((struct o_10224320_0 *)self)->f_20;
L_1022433a:;
    if (((int32_t)((struct o_10224320_0 *)self)->f_6c) < 0)
    {
        goto L_1022434e;
    }
    eax = ((struct o_10224320_0 *)self)->f_6c;
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)((struct o_10224320_0 *)self)->f_44))
    {
        goto L_1022434e;
    }
    eax = (((uint32_t)eax) * 8u) + ((struct o_10224320_0 *)self)->f_20;
L_10224350:;
    if (ecx == 0)
    {
        loc_4 = self;
    }
    else
    {
        if (((uint32_t *)eax) == 0)
        {
            loc_4 = self;
        }
        else
        {
            if ((*((uint32_t *)eax)) >= (*((uint32_t *)ecx)))
            {
                edx = *((uint32_t *)ecx);
                ebx = (uintptr_t)g_10667150;
                edi = (uintptr_t)(&g_10667150->a_160[(int32_t)(*((uint32_t *)eax))]);
                cf = (*((uint32_t *)eax)) < (*((uint32_t *)ecx));
                zf = (*((uint32_t *)eax)) == (*((uint32_t *)ecx));
                ecx = ((uint32_t)ecx & 0xffff0000u) | g_10667150->a_160[(int32_t)(*((uint32_t *)eax))];
                loc_4 = ((uint32_t)self & 0xffff0000u) | g_10667150->a_160[(int32_t)(*((uint32_t *)eax))];
                eax = *((uint32_t *)eax);
                if (!(cf || zf))
                {
                    eax = ((uint32_t)eax) - edx;
                L_10224392:;
                    t1 = ((uint16_t *)edi)[-1];
                    *((uint16_t *)edi) = (uint16_t)((uint16_t)t1);
                    if (((uint32_t)eax) != 1u)
                    {
                        eax = ((uint32_t)eax) - 1u;
                        ecx = (((uint32_t)ecx) & 0xffff0000u) | t1;
                        edi = (uintptr_t)(((uint16_t *)edi) + (-1));
                        goto L_10224392;
                    }
                    eax = ((uint32_t)eax) - 1u;
                }
            }
            else
            {
                edx = *((uint32_t *)ecx);
                ebx = (uintptr_t)g_10667150;
                edi = (uintptr_t)(&g_10667150->a_160[(int32_t)(*((uint32_t *)eax))]);
                loc_4 = ((uint32_t)self & 0xffff0000u) | g_10667150->a_160[(int32_t)(*((uint32_t *)eax))];
                eax = *((uint32_t *)eax);
                esi = ((((uint32_t)eax) * 2u) + (uint32_t)ebx) + 0x162u;
                ecx = edx - ((uint32_t)eax);
                while ((uint32_t)ecx)
                {
                    *((uint16_t *)edi) = (uint16_t)(*((uint16_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-2) : 2u);
                    edi = (uint32_t)edi + (in_df ? (-2) : 2u);
                    ecx--;
                }
            }
            ((struct o_10224320_v47 *)ebx)->a_160[(int32_t)edx] = (uint16_t)((uint16_t)((uint32_t)loc_4));
            t2 = g_10667150->f_1760;
            t3 = ((struct o_10224320_0 *)self)->f_64;
            {
                pnx_callee_eax = reg_eax;
                pnx_callee_ebp = reg_ebp;
                pnx_callee_esi = reg_esi;
                (KaMenuAbilitySel_OnKeyDown_inner_step_inner_step((struct o_10222490_0 *)self, t3, t2, &pnx_callee_eax, &pnx_callee_ebp, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
            }
        }
    }
    return reg_eax;
L_10224338:;
    ecx = 0u;
    goto L_1022433a;
L_1022434e:;
    eax = 0u;
    goto L_10224350;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_OnKeyDown_inner_step(a0, a1, a2) KaMenuAbilitySel_OnKeyDown_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
