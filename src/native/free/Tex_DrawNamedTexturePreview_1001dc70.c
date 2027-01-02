/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001dc70 */
#define XI_TYPED
#include "Tex_DrawNamedTexturePreview_1001dc70.h"
#include "Font_QueueText_100384b0.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP_1001dd00.h"
#include "Util_Copy16Bytes_10039810.h"

uintptr_t Tex_DrawNamedTexturePreview(struct o_1001dbd0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100384b0_1 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100384b0_1 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    struct o_1001dc70_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&self->p_31);
    Util_Copy16Bytes((uintptr_t)(&l_14), (uintptr_t)(&self->p_31), in_edx, out_ecx, out_edx);
    t1 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)self;
    l_28.f_0 = (uintptr_t)(&l_14);
    *out_edx = t1;
    t2 = g_1047b970;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t2;
        t3 = (TexMgr_FindByName((uint8_t *)(&l_14), (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_1001dc70_t3 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t5;
        ebx = in_ebx;
    }
    else
    {
        ecx = t4;
        esi = (uintptr_t)t3;
        l_20.f_0 = in_ebx;
        *(uint32_t *)&l_24 = 0u;
        l_28.f_0 = arg2;
        l_2c.f_0 = arg1;
        l_30.f_0 = (uintptr_t)(&l_14);
        Font_QueueText(0u, (uintptr_t)(&l_14), arg1, arg2, 0u);
        if ((*(uint32_t *)&((struct o_1001dc70_t3 *)esi)->f_40) == 0u)
        {
            esi = *(uint32_t *)&((struct o_1001dc70_t3 *)esi)->f_44;
        }
        else
        {
            eax = *(uint32_t *)&((struct o_1001dc70_t3 *)esi)->f_40;
            esi = eax;
        }
        *(uint32_t *)&l_24 = (uint32_t)esi;
        l_28.f_0 = 0u;
        t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t6;
        *out_eax = t6;
        *out_edx = ((struct o_10003890_t3 *)t6)->f_0;
        t7 = g_1045666c;
        t8 = ((struct o_10003890_t3 *)t6)->f_0;
        t9 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t8)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        *(uint32_t *)&l_24 = (uint32_t)t10;
        d12 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg2)) + ((double)g_1032a1ac)));
        l_24 = (float)((float)d12);
        l_28.f_0 = arg1;
        *out_ebx = arg1;
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            t13 = ((XI_AT(-44) Tex_DrawNamedTexturePreview_step_DrawPrimitiveUP(0u, arg1, cow_f2bits(d12), xi_as_f32((uint32_t)arg1), xi_as_f32(cow_f2bits(d12)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
        ebx = l_20.f_0;
    }
    *out_ebx = ebx;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define Tex_DrawNamedTexturePreview(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) Tex_DrawNamedTexturePreview((struct o_1001dbd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
