/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e9af0 */
#define XI_TYPED
#include "ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw_101e9af0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
void ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    double d12;
    double d13;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_24;
    double loc_2c_f;
    uintptr_t loc_4;
    struct o_n18439 **t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n18439 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        t4 = (*((struct o_n18439 **)eax))->f_98;
        if (((int32_t)arg_0xc) < 200)
        {
            esi = (*((struct o_n18439 **)eax))->f_184;
            eax = arg_0xc;
            loc_4 = t4;
            if (((int32_t)eax) < 100)
            {
                d13 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_10329a18)));
                eax = (uint32_t)arg1 + 4u;
                edx = (uint32_t)arg2 + 1u;
                loc_1c = 0u;
                loc_24 = 0x800060b0u;
                loc_2c_f = d13;
            }
            else
            {
                {
                    pnx_callee_eax = (*out_eax);
                    YmMenuShape_ExtraDraw(-56, 0x0u, esi, 0x3f800000u, 0x800060b0u, 0u, 0u, (uint32_t)arg1 + 4u, (uint32_t)arg2 + 1u, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t10 = xi_divs((uint32_t)arg_0xc - 0x64u, 0x65u);
                t11 = xi_mods((uint32_t)arg_0xc - 0x64u, 0x65u);
                arg_0xc = t11;
                d12 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_10329a18)));
                eax = t10;
                edx = t11;
                loc_1c = 0u;
                loc_24 = 0x80808080u;
                loc_2c_f = d12;
            }
        }
        else
        {
            esi = (*((struct o_n18439 **)eax))->f_184;
            eax = arg_0xc;
            loc_4 = t4;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = YmMenuShape_ExtraDraw(-56, 0x0u, esi, 0x3f800000u, 0x800060b0u, 0u, 0u, (uint32_t)arg1 + 4u, (uint32_t)arg2 + 1u, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t6 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                YmMenuShape_ExtraDraw(-56, 0x0u, esi, 0x3f800000u, 0x80808080u, 0u, 0u, (uint32_t)arg1 + 4u, (uint32_t)arg2 + 1u, 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t7 = xi_divs((uint32_t)arg_0xc - 0x64u, 0x65u);
            t8 = xi_mods((uint32_t)arg_0xc - 0x64u, 0x65u);
            arg_0xc = t8;
            d9 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_10329a18)));
            eax = t7;
            edx = t8;
            loc_1c = 8u;
            loc_24 = 0x80707000u;
            loc_2c_f = d9;
        }
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = YmMenuShape_ExtraDraw(-56, 0x0u, esi, 0x3f800000u, loc_24, loc_1c, 0u, (uint32_t)arg1 + 4u, (uint32_t)arg2 + 1u, cow_f2bits(loc_2c_f), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(cow_f2bits(loc_2c_f)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t15 = (*out_edx);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-44) YmMenuShape_Draw(0u, loc_4, 0u, arg1, arg2, 0x80808080u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

#undef YmMenuShape_ExtraDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a8) ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
