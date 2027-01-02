/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138800 */
#define XI_TYPED
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_10138800.h"
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step_10138700.h"
#include "config_get_value_10193850.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step(struct o_10138800_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t **ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t **t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    struct o_1005e290_0 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xb4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)self;
    t3 = l_8;
    t4 = ((struct o_1005e290_0 *)CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(0u, t1));
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4->f_1 == 0xbu)
    {
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        ebx = 0u;
    }
    else
    {
        edx = t6;
        loc_8 = (t3 & 0xffffffu) | ((t1 != 0) << 0x18u);
        eax = (uintptr_t)(&self->a_68[0]);
        ebx = 0u;
        edi = 0u;
        loc_4 = (uintptr_t)(&self->a_68[0]);
    L_10138836:;
        if ((loc_8 >> 0x18u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (loc_8 >> 0x18u);
            goto L_1013884c;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_8 >> 0x18u);
        t7 = (uintptr_t)CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step((uint32_t)edi, eax);
        t8 = (uint32_t)(*out_edx);
        if (((struct o_1005e290_0 *)t7)->f_1 == 1u)
        {
            eax = t7;
            edx = t8;
            goto L_10138869;
        }
        eax = t7;
        edx = t8;
    L_1013884c:;
        *out_ecx = (uintptr_t)self;
        t9 = (uintptr_t)CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step((uint32_t)edi, eax);
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        *((uint16_t *)loc_4) = (uint16_t)(*((uint16_t *)t9));
        eax = t9;
        edx = t11;
        ebx = ebx + 1u;
        loc_4 = (uintptr_t)(((uint16_t *)loc_4) + (1));
    L_10138869:;
        *out_ecx = (uintptr_t)self;
        t12 = (uintptr_t)CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(((uint32_t)edi) + 1u, eax);
        t13 = (*out_ecx);
        t14 = (uint32_t)(*out_edx);
        if (((struct o_1005e290_0 *)t12)->f_1 != 0xbu)
        {
            eax = t12;
            edx = t14;
            edi = ((uint32_t)edi) + 1u;
            goto L_10138836;
        }
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    self->a_68[(int32_t)ebx].f_0 = (uint8_t)0xbu;
    self->a_68[(int32_t)ebx].f_1 = (uint8_t)0xbu;
    *out_eax = eax;
    t15 = (get_font_by_index(0xfu, &pnx_callee_eax), ((uint32_t **)pnx_callee_eax));
    edx = (uintptr_t)(&self->a_68[12]);
    ebp = t15;
    edi = (uintptr_t)(&g_10333b4c);
L_10138899:;
    ecx = 0u;
L_1013889b:;
    t16 = (*ebp)[*(uint8_t *)(ecx + edi)];
    *((uint32_t *)edx) = t16;
    if (((int32_t)((uint32_t)ecx + 1u)) < 2)
    {
        ecx = (uint32_t)ecx + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1013889b;
    }
    eax = t16;
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    if (((int32_t)((uint32_t)edi + 2u)) < (uintptr_t)(&g_10333b62))
    {
        edi = (uint32_t)edi + 2u;
        goto L_10138899;
    }
    return (uint32_t)eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step((struct o_10138800_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
