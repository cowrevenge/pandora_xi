/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2320 */
#define XI_TYPED
#include "SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step_101e2320.h"

void SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step(struct o_101e2320_0 *self, struct o_101e2320_1 *arg1, uint32_t in_ebx, uint32_t in_edi)
{
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (self->f_0 != 0)
    {
        eax = self->f_0;
        t1 = self->f_4;
        arg1->a_0[0].f_2 = (uint16_t)((uint16_t)t1);
        arg1->a_0[1].f_2 = (uint16_t)self->f_6;
        arg1->a_0[1].f_0 = (uint16_t)self->f_1a;
        if (self->f_1a == 0u)
        {
            arg1->a_0[1].f_4 = (uint8_t)0u;
        }
        else
        {
            arg1->a_0[1].f_4 = (uint8_t)1u;
        }
        eax = (uintptr_t)(&arg1->p_c);
        ecx = (uintptr_t)(&self->p_1c);
        edx = 0u;
        edi = in_edi;
    L_101e2365:;
        t2 = ((uint16_t *)ecx)[-10];
        ((struct o_101e2320_v9 *)eax)->f_2 = (uint16_t)((uint16_t)t2);
        t3 = *((uint16_t *)ecx);
        t4 = ((struct o_101e2320_v9 *)eax)->f_2;
        ((struct o_101e2320_v9 *)eax)->f_0 = (uint16_t)((uint16_t)t3);
        ((struct o_101e2320_v9 *)eax)->f_4 = (uint8_t)0u;
        if (((uint16_t)t4) == 0u)
        {
            edi = ((((uint32_t)edi) | t2) & 0xffff0000u) | t3;
        }
        else
        {
            edi = ((((uint32_t)edi) | t2) & 0xffff0000u) | t3;
            if (((uint16_t)((uint32_t)edi)) != 0u)
            {
                ((struct o_101e2320_v9 *)eax)->f_4 = (uint8_t)1u;
            }
            else
            {
                ((struct o_101e2320_v9 *)eax)->f_0 = (uint16_t)((uint16_t)(0xffffu - edx));
                edi = 0xffffu - edx;
            }
        }
        if (((int32_t)(edx + 1u)) < 8)
        {
            eax = (uintptr_t)((((struct o_101e2320_v9 *)eax) + (1)));
            ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
            edx = edx + 1u;
            goto L_101e2365;
        }
        eax = (uintptr_t)((((struct o_101e2320_v9 *)eax) + (1)));
        ecx = (uintptr_t)(&arg1->p_e);
        ebx = (in_ebx & 0xffffff00u) | 1u;
        edi = 3u;
    L_101e23a7:;
        if (((struct o_101e2320_v32 *)ecx)->f_0_2 != 0u)
        {
            if (((struct o_101e2320_v32 *)ecx)[-1].f_0_2 != 0u)
            {
                if (((struct o_101e2320_v32 *)ecx)[1].f_0_1 != 0u)
                {
                    if (((int32_t)edi) < 10)
                    {
                        eax = (uintptr_t)((((struct o_101e2320_v32 *)ecx) + (4)));
                        esi = 0xau - (uint32_t)edi;
                    L_101e23c8:;
                        if (((struct o_101e2320_v32 *)ecx)->f_0_2 != ((struct o_101e2320_v32 *)eax)[-1].f_0_2)
                        {
                            ebx = (ebx & 0xffff0000u) | ((struct o_101e2320_v32 *)ecx)->f_0_2;
                        }
                        else
                        {
                            ebx = (ebx & 0xffff0000u) | ((struct o_101e2320_v32 *)ecx)->f_0_2;
                            if (((struct o_101e2320_v32 *)ecx)[-1].f_0_2 != ((struct o_101e2320_v32 *)eax)[-2].f_0_2)
                            {
                                ebx = (ebx & 0xffff0000u) | ((struct o_101e2320_v32 *)ecx)[-1].f_0_2;
                            }
                            else
                            {
                                ebx = (ebx & 0xffff0000u) | ((struct o_101e2320_v32 *)ecx)[-1].f_0_2;
                                t5 = ((struct o_101e2320_v32 *)eax)->f_0_1;
                                ((struct o_101e2320_v32 *)ecx)[1].f_0_1 = (uint8_t)((uint8_t)(t5 + ((struct o_101e2320_v32 *)ecx)[1].f_0_1));
                                ((struct o_101e2320_v32 *)eax)[-1].f_0_2 = (uint16_t)0u;
                                ((struct o_101e2320_v32 *)eax)[-2].f_0_2 = (uint16_t)0u;
                                ((struct o_101e2320_v32 *)eax)->f_0_1 = (uint8_t)0u;
                                ebx = (ebx & 0xffffff00u) | t5;
                            }
                        }
                        if (esi != 1u)
                        {
                            eax = (uintptr_t)((((struct o_101e2320_v32 *)eax) + (3)));
                            esi = esi - 1u;
                            goto L_101e23c8;
                        }
                    }
                }
            }
        }
        if (((int32_t)edi) < 9)
        {
            eax = edi;
            ecx = (uintptr_t)((((struct o_101e2320_v32 *)ecx) + (3)));
            edi = (uint32_t)edi + 1u;
            goto L_101e23a7;
        }
        eax = edi;
        edx = 7u;
        ebp = (uintptr_t)(&arg1->p_e);
        esi = 2u;
    L_101e2409:;
        if (((struct o_101e2320_v68 *)ebp)->f_0_2 != 0u)
        {
            goto L_101e2467;
        }
        if (((struct o_101e2320_v68 *)ebp)[-1].f_0_2 != 0u)
        {
            goto L_101e2467;
        }
        if (((struct o_101e2320_v68 *)ebp)[1].f_0_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101e2320_v68 *)ebp)[1].f_0_1;
            goto L_101e2467;
        }
        if (((int32_t)esi) >= 9)
        {
            edi = esi;
        }
        else
        {
            eax = (uintptr_t)((struct o_101e2320_v68 *)ebp);
            ecx = 9u - esi;
        L_101e2431:;
            t6 = ((struct o_101e2320_v77 *)eax)[1].f_0;
            ((struct o_101e2320_v77 *)eax)->f_0 = (uint16_t)((uint16_t)t6);
            t7 = ((struct o_101e2320_v77 *)eax)->f_4;
            ((struct o_101e2320_v77 *)eax)[-1].f_4 = (uint16_t)((uint16_t)t7);
            t8 = ((struct o_101e2320_v77 *)eax)[1].f_2;
            ((struct o_101e2320_v77 *)eax)->f_2 = (uint8_t)((uint8_t)t8);
            if (((uint32_t)ecx) != 1u)
            {
                eax = (uintptr_t)((((struct o_101e2320_v77 *)eax) + (1)));
                ecx = ((uint32_t)ecx) - 1u;
                ebx = ((((ebx | t6) & 0xffff0000u) | t7) & 0xffffff00u) | t8;
                goto L_101e2431;
            }
            ebx = ((((ebx | t6) & 0xffff0000u) | t7) & 0xffffff00u) | t8;
            edi = 9u;
        }
        arg1->a_0[(int32_t)((uint32_t)edi)].f_2 = (uint16_t)0u;
        arg1->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint16_t)0u;
        arg1->a_0[(int32_t)((uint32_t)edi)].f_4 = (uint8_t)0u;
        eax = (uintptr_t)(&arg1->a_0[(int32_t)((uint32_t)edi)]);
    L_101e246b:;
        if (edx != 1u)
        {
            edx = edx - 1u;
            goto L_101e2409;
        }
    }
    return;
L_101e2467:;
    ebp = (uintptr_t)((((struct o_101e2320_v68 *)ebp) + (3)));
    esi = esi + 1u;
    goto L_101e246b;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step(a0, a1, a2, a3) SynthFavoriteToggleMenu_update_cursor_help_inner_step_inner_step((struct o_101e2320_0 *)(uintptr_t)(a0), (struct o_101e2320_1 *)(uintptr_t)(a1), (a2), (a3))
