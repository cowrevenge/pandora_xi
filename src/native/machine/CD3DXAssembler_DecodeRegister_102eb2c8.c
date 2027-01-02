/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb2c8 */
#define XI_TYPED
#include "CD3DXAssembler_DecodeRegister_102eb2c8.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031471e_1031471e.h"
#include "fn_1031479c_1031479c.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
uintptr_t CD3DXAssembler_DecodeRegister_102eb2c8(struct o_102eb2c8_0 *self, uint32_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, struct x_menu_conf1 *arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_2c;
    uintptr_t loc_34;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)arg_0x4;
L_102eb2ea:;
    t1 = ((struct o_10004f10_v370 *)esi)->f_0;
    if (((uint8_t)t1) != 0u)
    {
        loc_18 = (uintptr_t)((struct o_10004f10_v370 *)esi);
        goto L_102eb2db;
    }
    loc_18 = (uintptr_t)((struct o_10004f10_v370 *)esi);
L_102eb2f2:;
    t5 = ((struct o_10004f10_v370 *)esi)->f_0;
    if (((uint8_t)t5) == 0u)
    {
        ebx = (uintptr_t)((struct o_10004f10_v370 *)esi);
        goto L_102eb30d;
    }
    ebx = (uintptr_t)((struct o_10004f10_v370 *)esi);
L_102eb2f9:;
    reg_eax = (uint32_t)((int8_t)((struct o_10004f10_v370 *)ebx)->f_0);
    *out_edx = edx;
    t6 = ((struct o_10004f10_v370 *)ebx)->f_0;
    t7 = (uint32_t)(XI_AT(-48) fn_1031479c((void *)ecx, (uint32_t)((int8_t)t6), (*out_edx), out_edx));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    loc_2c = (uint32_t)((int8_t)t6);
    if (((uint32_t)eax) == 0u)
    {
        ecx = (uint32_t)loc_2c;
        goto L_102eb30d;
    }
    ecx = (uint32_t)loc_2c;
    t9 = ((struct o_10004f10_v370 *)ebx)[1].f_0;
    if (((uint8_t)t9) != 0u)
    {
        ebx = (uintptr_t)((((struct o_10004f10_v370 *)ebx) + (1)));
        goto L_102eb2f9;
    }
    ebx = (uintptr_t)((((struct o_10004f10_v370 *)ebx) + (1)));
L_102eb30d:;
    t10 = ((struct o_10004f10_v370 *)esi)->f_0;
    t11 = ((uint8_t)t10) != 0u;
    t12 = self->f_ac;
    if (t12 == 0u)
    {
        eax = 0u;
        loc_10 = t11;
        loc_c = 0u;
    }
    else
    {
        loc_10 = t11;
        t13 = ((struct o_102eb2c8_v35 *)ebx)->f_0;
        if (((uint8_t)t13) != 0x5fu)
        {
            eax = 0u;
            loc_c = 0u;
        }
        else
        {
            esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
            edi = (uintptr_t)(&g_10346858);
            ecx = 6u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx)
            {
                {
                    uint8_t a = *((uint8_t *)esi);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (!zf)
                {
                    break;
                }
            }
            if (!zf)
            {
                esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
                edi = (uintptr_t)(&g_10346850);
                ecx = 5u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while (ecx)
                {
                    {
                        uint8_t a = *((uint8_t *)esi);
                        uint8_t b = *((uint8_t *)edi);
                        uint8_t r = (uint8_t)(a - b);
                        cf = a < b;
                        of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                        af = (((a ^ b) ^ r) >> 4) & 1u;
                        zf = r == 0;
                        sf = (r >> 7) & 1u;
                        pf = PARITY(r);
                    }
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                    if (!zf)
                    {
                        break;
                    }
                }
                if (!zf)
                {
                    esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
                    edi = (uintptr_t)(&g_1034684c);
                    ecx = 4u;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx)
                    {
                        {
                            uint8_t a = *((uint8_t *)esi);
                            uint8_t b = *((uint8_t *)edi);
                            uint8_t r = (uint8_t)(a - b);
                            cf = a < b;
                            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                            af = (((a ^ b) ^ r) >> 4) & 1u;
                            zf = r == 0;
                            sf = (r >> 7) & 1u;
                            pf = PARITY(r);
                        }
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                        if (!zf)
                        {
                            break;
                        }
                    }
                    if (!zf)
                    {
                        goto L_102eb391;
                    }
                    eax = 4u;
                    loc_c = 0x7000000u;
                L_102eb3dd:;
                    edx = 0u;
                    ebx = (uintptr_t)(&((struct o_102eb2c8_v35 *)ebx)->p_3);
                }
                else
                {
                    eax = 0u;
                    ebx = (uintptr_t)(&((struct o_102eb2c8_v35 *)ebx)->p_4);
                    loc_c = 0x4000000u;
                }
            }
            else
            {
                eax = 0u;
                ebx = (uintptr_t)(&((struct o_102eb2c8_v35 *)ebx)->p_5);
                loc_c = 0x2000000u;
            }
        }
    }
L_102eb3e0:;
    if (loc_10 == 0u)
    {
        esi = (uintptr_t)((uint8_t *)loc_18);
        loc_1c = 1u;
        loc_8 = 0u;
    }
    else
    {
        esi = (uintptr_t)((uint8_t *)loc_18);
        reg_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t14 = (uint32_t)(XI_AT(-48) fn_103128b2(esi, out_ecx));
        }
        t15 = (uint32_t)(*out_edx);
        eax = t14;
        edx = t15;
        loc_2c = esi;
        if ((((uint32_t)eax) & 0xffffe000u) == 0u)
        {
            ecx = loc_2c;
            loc_1c = 1u;
            loc_8 = (uint32_t)eax;
        }
        else
        {
            ecx = loc_2c;
            loc_8 = (uint32_t)eax;
            loc_1c = 0u;
        }
    }
    t16 = *((uint8_t *)ebx);
    if (((uint8_t)t16) != 0u)
    {
        goto L_102eb607;
    }
    if (loc_1c == 0u)
    {
        eax = 0u;
        goto L_102eb607;
    }
    t17 = arg_0xc;
    if (t17 != 0u)
    {
        goto L_102eb5e4;
    }
    t18 = *((uint8_t *)esi);
    t19 = *((uint8_t *)esi);
    *((uint8_t *)esi) = (uint8_t)0u;
    arg_0xc = (arg_0xc & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t19))) << 24);
    t20 = self->f_ac;
    if (t20 == 0u)
    {
        goto L_102eb4bc;
    }
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346838);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb454;
    }
    if (loc_10 == 0u)
    {
        goto L_102eb454;
    }
    eax = loc_c | loc_8;
L_102eb533:;
    eax = ((uint32_t)eax) | 0x10000000u;
L_102eb662:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102eb2db:;
    reg_eax = (uint32_t)((int8_t)((struct o_10004f10_v370 *)esi)->f_0);
    *out_edx = edx;
    t2 = ((struct o_10004f10_v370 *)esi)->f_0;
    t3 = (uint32_t)(XI_AT(-48) fn_1031471e((void *)ecx, (uint32_t)((int8_t)t2), (*out_edx), out_edx));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    loc_2c = (uint32_t)((int8_t)t2);
    if (((uint32_t)eax) == 0u)
    {
        ecx = (uint32_t)loc_2c;
        goto L_102eb2f2;
    }
    ecx = (uint32_t)loc_2c;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
    goto L_102eb2ea;
L_102eb391:;
    esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
    edi = (uintptr_t)(&g_10346848);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_102eb3d6;
    }
    esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
    edi = (uintptr_t)(&g_10346844);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_102eb3d6;
    }
    esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
    edi = (uintptr_t)(&g_10346840);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 4u;
        goto L_102eb3cd;
    }
    esi = (uintptr_t)((struct o_102eb2c8_v35 *)ebx);
    edi = (uintptr_t)(&g_1034683c);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = 0u;
        edx = 0u;
        loc_c = 0u;
        goto L_102eb3e0;
    }
    eax = 0u;
L_102eb3cd:;
    loc_c = 0xa000000u;
    goto L_102eb3dd;
L_102eb3d6:;
    eax = 4u;
    loc_c = 0x9000000u;
    goto L_102eb3dd;
L_102eb454:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346834);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb474;
    }
    if (loc_10 == 0u)
    {
        goto L_102eb474;
    }
    eax = loc_c | loc_8;
    goto L_102eb662;
L_102eb474:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346830);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb494;
    }
    if (loc_10 == 0u)
    {
        goto L_102eb494;
    }
    eax = loc_c | loc_8;
L_102eb600:;
    eax = ((uint32_t)eax) | 0x20000000u;
    goto L_102eb662;
L_102eb494:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_1034682c);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_102eb5da;
    }
    if (loc_10 == 0u)
    {
        edx = 0u;
        goto L_102eb5da;
    }
    eax = loc_c | loc_8;
L_102eb58c:;
    eax = ((uint32_t)eax) | 0x30000000u;
    goto L_102eb662;
L_102eb4bc:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346824);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = loc_10;
        goto L_102eb4db;
    }
    edx = loc_10;
    if (edx != 0u)
    {
        goto L_102eb4db;
    }
    eax = 0x40000000u;
    goto L_102eb662;
L_102eb4db:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_1034681c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb4fa;
    }
    if (edx != 0u)
    {
        goto L_102eb4fa;
    }
    eax = 0x40000002u;
    goto L_102eb662;
L_102eb4fa:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346814);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb519;
    }
    if (edx != 0u)
    {
        goto L_102eb519;
    }
    eax = 0x40000001u;
    goto L_102eb662;
L_102eb519:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346838);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb53d;
    }
    if (edx == 0u)
    {
        goto L_102eb53d;
    }
    eax = loc_8;
    goto L_102eb533;
L_102eb53d:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346834);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb559;
    }
    if (edx == 0u)
    {
        goto L_102eb559;
    }
    eax = loc_8;
    goto L_102eb662;
L_102eb559:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346830);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb575;
    }
    if (edx == 0u)
    {
        goto L_102eb575;
    }
    eax = loc_8;
    goto L_102eb600;
L_102eb575:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346810);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb596;
    }
    if (edx == 0u)
    {
        goto L_102eb596;
    }
    eax = loc_8;
    goto L_102eb58c;
L_102eb596:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_1034680c);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_102eb5b8;
    }
    if (edx == 0u)
    {
        goto L_102eb5b8;
    }
    eax = loc_8 | 0x50000000u;
    goto L_102eb662;
L_102eb5b8:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346808);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        ebx = 0u;
        goto L_102eb5da;
    }
    if (edx == 0u)
    {
        ebx = 0u;
        goto L_102eb5da;
    }
    eax = loc_8 | 0x60000000u;
    goto L_102eb662;
L_102eb5da:;
    t21 = (uint8_t)(arg_0xc >> 24);
    *((uint8_t *)loc_18) = (uint8_t)((uint8_t)t21);
    eax = (uintptr_t)((uint8_t *)loc_18);
    ecx = (((uint32_t)ecx) & 0xffffff00u) | t21;
L_102eb60d:;
    *out_ebx = ebx;
    {
        l_2c.f_0 = (uintptr_t)arg_0x4;
        CD3DXAssembler_Error(-56, 0x0u, (uintptr_t)self, (uintptr_t)(&g_103467f0), 0u, 0u, in_df, reg_eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)self, (uintptr_t)(&g_103467f0));
    }
L_102eb653:;
    self->f_98 = 1u;
    eax = 0u;
    goto L_102eb662;
L_102eb5e4:;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&g_10346830);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        eax = 0u;
        goto L_102eb607;
    }
    if (loc_10 != 0u)
    {
        eax = 0u;
        goto L_102eb607;
    }
    eax = loc_c | (uint32_t)arg_0x8;
    goto L_102eb600;
L_102eb607:;
    t22 = arg_0xc;
    if (t22 != 0u)
    {
        goto L_102eb622;
    }
    goto L_102eb60d;
L_102eb622:;
    if ((((uint32_t)arg_0x8 >> 8u) & 0x20u) == 0u)
    {
        loc_34 = (uintptr_t)(&g_103467b0);
    }
    else
    {
        loc_34 = (uintptr_t)(&g_103467cc);
    }
    *out_ebx = (uintptr_t)((uint8_t *)ebx);
    {
        l_30.f_0 = (uintptr_t)arg_0x4;
        CD3DXAssembler_Error(-60, 0x0u, (uintptr_t)self, loc_34, 0u, 0u, in_df, reg_eax, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)self, loc_34);
    }
    goto L_102eb653;
    return 0u;
}

#undef CD3DXAssembler_Error
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_DecodeRegister_102eb2c8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXAssembler_DecodeRegister_102eb2c8((struct o_102eb2c8_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
