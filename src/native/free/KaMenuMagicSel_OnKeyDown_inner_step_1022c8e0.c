/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c8e0 */
#define XI_TYPED
#include "KaMenuMagicSel_OnKeyDown_inner_step_1022c8e0.h"

/* not converted yet: KaMenuMagicSel_OnKeyDown_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "KaMenuMagicSel_OnKeyDown_inner_step_inner_step_1022c690.h"
#define KaMenuMagicSel_OnKeyDown_inner_step_inner_step(a0, a1, a2, a3) (KaMenuMagicSel_OnKeyDown_inner_step_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void KaMenuMagicSel_OnKeyDown_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t KaMenuMagicSel_OnKeyDown_inner_step(struct o_1022c8e0_0 *self, uintptr_t in_df, uint32_t in_esi)
{
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    if (((int32_t)self->f_30) < 0)
    {
        edx = self->f_70;
        goto L_1022c8fb;
    }
    eax = self->f_30;
    edx = self->f_70;
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)self->f_44))
    {
        goto L_1022c8fb;
    }
    ecx = (((uint32_t)eax) * 8u) + self->f_20;
L_1022c8fd:;
    if (((int32_t)edx) < 0)
    {
        goto L_1022c90e;
    }
    if (((int32_t)edx) >= ((int32_t)self->f_44))
    {
        goto L_1022c90e;
    }
    eax = (edx * 8u) + self->f_20;
L_1022c910:;
    if (((uint32_t *)ecx) == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        if (((uint32_t *)eax) == 0)
        {
            loc_4 = (uintptr_t)self;
        }
        else
        {
            t1 = g_10667a7c->a_80[(int32_t)(*((uint32_t *)eax))];
            if ((*((uint32_t *)eax)) >= (*((uint32_t *)ecx)))
            {
                edx = *((uint32_t *)ecx);
                ebx = (uintptr_t)g_10667a7c;
                edi = (uintptr_t)(&g_10667a7c->a_80[(int32_t)(*((uint32_t *)eax))]);
                cf = (*((uint32_t *)eax)) < (*((uint32_t *)ecx));
                zf = (*((uint32_t *)eax)) == (*((uint32_t *)ecx));
                eax = *((uint32_t *)eax);
                ecx = t1;
                loc_4 = t1;
                if (!(cf || zf))
                {
                    eax = ((uint32_t)eax) - edx;
                    esi = in_esi;
                L_1022c951:;
                    t2 = ((uint16_t *)edi)[-1];
                    *((uint16_t *)edi) = (uint16_t)((uint16_t)t2);
                    if (((uint32_t)eax) != 1u)
                    {
                        eax = ((uint32_t)eax) - 1u;
                        esi = (((uint32_t)esi) & 0xffff0000u) | t2;
                        edi = (uintptr_t)(((uint16_t *)edi) + (-1));
                        goto L_1022c951;
                    }
                }
            }
            else
            {
                edx = *((uint32_t *)ecx);
                ebx = (uintptr_t)g_10667a7c;
                edi = (uintptr_t)(&g_10667a7c->a_80[(int32_t)(*((uint32_t *)eax))]);
                eax = *((uint32_t *)eax);
                loc_4 = t1;
                esi = ((((uint32_t)eax) * 2u) + (uint32_t)ebx) + 0x82u;
                ecx = edx - ((uint32_t)eax);
                while ((uint32_t)ecx)
                {
                    *((uint16_t *)edi) = (uint16_t)(*((uint16_t *)esi));
                    esi = (uint32_t)esi + (in_df ? (-2) : 2u);
                    edi = (uint32_t)edi + (in_df ? (-2) : 2u);
                    ecx--;
                }
                ecx = (uint32_t)loc_4;
            }
            ((struct o_1022c8e0_v49 *)ebx)->a_80[(int32_t)edx] = (uint16_t)((uint16_t)((uint32_t)ecx));
            t3 = g_10667a7c->f_880;
            t4 = self->f_68;
            t5 = self->f_64;
            KaMenuMagicSel_OnKeyDown_inner_step_inner_step((uintptr_t)self, t5, t4, t3);
        }
    }
    return reg_eax;
L_1022c8fb:;
    ecx = 0u;
    goto L_1022c8fd;
L_1022c90e:;
    eax = 0u;
    goto L_1022c910;
    return 0u;
}

#undef KaMenuMagicSel_OnKeyDown_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_OnKeyDown_inner_step(a0, a1, a2, a3) KaMenuMagicSel_OnKeyDown_inner_step((struct o_1022c8e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
