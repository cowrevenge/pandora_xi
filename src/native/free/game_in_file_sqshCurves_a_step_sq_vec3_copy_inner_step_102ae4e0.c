/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae4e0 */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_102ae4e0.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step_10274ea0.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step(uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x8, float arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 ((uint8_t *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10190020_v296 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    uint8_t l_18[8];
    struct o_10005a40_v6653 l_10;
    struct o_10190020_v296 l_c;
    float l_4;
#endif
    double d10;
    double d11;
    double d13;
    double d14;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t t1;
    uint32_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t9;
    double x0;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    t1 = arg_0x8 + 4u;
    l_20.f_0 = t1;
    t2 = arg_0x10;
    t3 = arg_0x8;
    ((struct o_102ae4e0_6 *)t3)->f_0 = 0x3f800000u;
    l_28 = 1u;
    l_24.f_0 = t2;
    l_1c.f_0 = (uint32_t)(0xffffffffu - (uint32_t)t2);
    eax = 0xffffffffu - (uint32_t)t2;
    edx = t2;
    ebx = t3;
    ebp = 0u;
    edi = (uint32_t)t2 + 1u;
    loc_20 = t1;
    loc_28 = 1u;
    loc_24 = (uint32_t)t2;
    loc_1c = 0xffffffffu - (uint32_t)t2;
L_102ae516:;
    if (((int32_t)edx) > 0)
    {
        esi = arg_0x14;
        arg_0x8 = esi;
        if (((int32_t)edx) < ((int32_t)esi))
        {
            arg_0x8 = edx;
        }
    }
    else
    {
        esi = arg_0x14;
        arg_0x8 = 0u;
    }
    d4 = xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)((int32_t)arg_0x8)));
    *(float *)&(*(uint8_t *)((unsigned char *)&l_c + ((int32_t)ebp))) = (float)((float)d4);
    if (((int32_t)edi) > 0)
    {
        ecx = (uintptr_t)(((unsigned char *)&l_c + ((int32_t)ebp)));
        arg_0x8 = esi;
        if (((int32_t)edi) < ((int32_t)esi))
        {
            arg_0x8 = edi;
        }
    }
    else
    {
        ecx = (uintptr_t)(((unsigned char *)&l_c + ((int32_t)ebp)));
        arg_0x8 = 0u;
    }
    d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) - ((double)arg_0xc));
    *(float *)&l_18[(int32_t)ebp] = (float)((float)d5);
    if (((int32_t)(((uint32_t)eax) + (uint32_t)edi)) < 0)
    {
        x0 = (double)g_103295d8;
    }
    else
    {
        x0 = (double)g_103295d8;
        eax = ebx;
        edx = (uint32_t)((uintptr_t)(l_18) - ebx);
        esi = loc_28;
    L_102ae581:;
        d6 = xi_fr(pnx_fcw, ((double)((struct o_102ae4e0_v39 *)eax)->f_0_4) / xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edx)])) + ((double)(*((float *)ecx)))));
        arg_0x8 = xi_as_u32((float)((float)d6));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edx)]))) + x0);
        ((struct o_102ae4e0_v39 *)eax)->f_0_4 = (float)((float)d7);
        if (((uint32_t)esi) != 1u)
        {
            eax = (uintptr_t)((((struct o_102ae4e0_v39 *)eax) + (1)));
            esi = ((uint32_t)esi) - 1u;
            x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
            ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)ecx) - 4)));
            goto L_102ae581;
        }
        x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
        eax = loc_1c;
        edx = loc_24;
    }
    *((float *)loc_20) = (float)((float)x0);
    l_24.f_0 = (uint32_t)(((uint32_t)edx) - 1u);
    l_20.f_0 = (uintptr_t)(((float *)loc_20) + (1));
    l_28 = (uint32_t)(loc_28 + 1u);
    if (((int32_t)((((uint32_t)eax) + (uint32_t)edi) + 1u)) < 2)
    {
        ebp = ebp + 4u;
        edi = (uint32_t)edi + 1u;
        loc_20 = (uintptr_t)(((float *)loc_20) + (1));
        loc_28 = loc_28 + 1u;
        loc_24 = ((uint32_t)edx) - 1u;
        edx = ((uint32_t)edx) - 1u;
        goto L_102ae516;
    }
    if (((int32_t)((uint32_t)arg_0x10 - 2u)) > 0)
    {
        eax = (uint32_t)arg_0x10 - 2u;
        ecx = arg_0x14;
        esi = arg_0x10;
        arg_0x10 = ecx;
        if (((int32_t)eax) < ((int32_t)ecx))
        {
            arg_0x10 = eax;
        }
    }
    else
    {
        ecx = arg_0x14;
        esi = arg_0x10;
        arg_0x10 = 0u;
    }
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) - ((double)((int32_t)arg_0x10))));
    l_4 = (float)((float)d8);
    if (((int32_t)(((uint32_t)esi) + 3u)) > 0)
    {
        eax = ((uint32_t)esi) + 3u;
        arg_0x14 = ecx;
        if (((int32_t)eax) < ((int32_t)ecx))
        {
            arg_0x14 = eax;
        }
    }
    else
    {
        arg_0x14 = 0u;
    }
    t9 = arg_0x14;
    arg_0x14 = 0u;
    d10 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t9)) - ((double)arg_0xc)));
    l_10.f_0 = (float)((float)d10);
    eax = ebx;
    ecx = (uintptr_t)(&l_4);
    edx = (uint32_t)((uintptr_t)(l_18) - ebx);
    esi = (uint32_t)arg1 - (uint32_t)ebx;
    edi = 3u;
    x0 = (double)g_103295d8;
L_102ae654:;
    d11 = xi_fr(pnx_fcw, ((double)((struct o_102ae4e0_v39 *)eax)->f_0_4) / xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edx)])) + ((double)(*((float *)ecx)))));
    arg_0x8 = xi_as_u32((float)((float)d11));
    t12 = (uint32_t)arg_0x8;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * ((double)(*(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)edx)]))) + x0);
    ((struct o_102ae4e0_v39 *)eax)->f_0_4 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x14)) - ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0x14 = t12;
    *(float *)&((struct o_102ae4e0_v39 *)eax)->a_0_1[(int32_t)((uint32_t)esi)] = (float)((float)d14);
    if (((uint32_t)edi) != 1u)
    {
        eax = (uintptr_t)((((struct o_102ae4e0_v39 *)eax) + (1)));
        edi = ((uint32_t)edi) - 1u;
        x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
        ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)ecx) - 4)));
        goto L_102ae654;
    }
    ebp = t12;
    x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) * ((double)(*((float *)ecx))));
    ecx = (uintptr_t)(((struct o_10003710_t3 *)((unsigned char *)((float *)ecx) - 4)));
    l_3c.f_0 = 0x40400000u;
    ((struct o_102ae4e0_6 *)ebx)->f_c = (float)((float)x0);
    l_40.f_0 = arg1;
    l_44.f_0 = arg1;
    ((struct o_100057d0_v234 *)arg1)->f_c = ebp;
    game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step((struct o_10026ef0_0 *)arg1, (struct o_10026ef0_0 *)arg1, xi_as_f32(0x40400000u), pnx_st, pnx_top, pnx_fcw);
    return;
}

#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12)))
