/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c2e20 */
#define XI_TYPED
#include "XiEvent_Init_100c2e20.h"
#include "fn_10312090_10312090.h"
#include "spell_id_is_valid_10086fc0.h"

uintptr_t XiEvent_Init(struct o_100c2e20_0 *self, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, struct o_10001520_v178 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    self->f_0 = 0u;
    self->f_4 = (uint8_t)0u;
    self->f_bfd = (uint8_t)((uint8_t)arg2);
    self->f_c0c = (uint16_t)g_104804cc;
    t1 = *((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2));
    self->f_c0e = (uint16_t)((uint16_t)t1);
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(&self->p_621);
    ecx = 0x177u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ecx = (uint32_t)ecx;
    {
        pnx_callee_eax = (uint16_t)arg3;
        t2 = (spell_id_is_valid((uint16_t)arg3, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_ecx);
    if (((uint8_t)t2) != 1u)
    {
        eax = t2;
        ecx = t3;
        t4 = g_10485f7a.f_0_2;
        self->f_bfe = (uint16_t)((uint16_t)t4);
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        self->f_bfe = (uint16_t)((uint16_t)arg3);
    }
    *out_edx = (uint16_t)arg4;
    {
        pnx_callee_eax = eax;
        t5 = (spell_id_is_valid((uint16_t)arg4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 1u)
    {
        eax = t5;
        edx = t6;
        self->f_c00 = (uint16_t)g_10485f7a.f_0_2;
    }
    else
    {
        edx = t6;
        self->f_c00 = (uint16_t)((uint16_t)arg4);
    }
    if (arg5 != 0)
    {
        fn_10312090((struct o_10001520_v178 *)(&self->f_c10), arg5, 0x40u, arg5, (*out_edx), out_edx);
    }
    else
    {
        self->f_c10 = (uint8_t)((uint8_t)arg5);
    }
    self->f_c08 = arg7;
    self->f_c04 = arg6;
    eax = (uintptr_t)(&g_10487020);
    ecx = (uintptr_t)(&self->p_c50);
L_100c2f06:;
    *((uint32_t *)ecx) = *((uint32_t *)eax);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10487034))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100c2f06;
    }
    eax = (uintptr_t)(&g_10488800);
    ecx = (uintptr_t)(&self->p_c64);
L_100c2f22:;
    *((uint32_t *)ecx) = *((uint32_t *)eax);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10488820))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100c2f22;
    }
    eax = (uintptr_t)(&g_10488980);
    ecx = (uintptr_t)(&self->p_c84);
L_100c2f3e:;
    *((uint32_t *)ecx) = *((uint32_t *)eax);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10488a00))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100c2f3e;
    }
    eax = (uintptr_t)(&g_10488d08);
    edx = (uintptr_t)(&self->p_d04);
L_100c2f5a:;
    esi = (uintptr_t)((struct o_100a1860_v68 *)eax);
    edi = (uintptr_t)((struct o_100c2e20_v59 *)edx);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if ((uintptr_t)((((struct o_100a1860_v68 *)eax) + (1))) < (uintptr_t)(&g_10489108))
    {
        eax = (uintptr_t)((((struct o_100a1860_v68 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_100c2e20_v59 *)edx) + (1)));
        goto L_100c2f5a;
    }
    edx = (uintptr_t)((((struct o_100c2e20_v59 *)edx) + (1)));
    esi = (uintptr_t)(&g_104886f8);
    edi = (uintptr_t)(&self->p_1104);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    esi = (uintptr_t)(&g_10488108);
    edi = (uintptr_t)(&self->p_1204);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)XiEvent_Init((struct o_100c2e20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10001520_v178 *)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
