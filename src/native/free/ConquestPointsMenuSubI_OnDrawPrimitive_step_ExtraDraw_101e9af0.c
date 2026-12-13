/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw_101e9af0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d12;
    double d13;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_24;
    double loc_2c_f;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (152));
        if ((int32_t)arg_0xc < 200)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (388));
            eax = arg_0xc;
            loc_4 = t4;
            if ((int32_t)eax < 100)
            {
                d13 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
                eax = arg1 + 4u;
                edx = arg2 + 1u;
                loc_1c = 0u;
                loc_24 = 0x800060b0u;
                loc_2c_f = d13;
            }
            else
            {
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
                (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), arg1 + 4u, arg2 + 1u, 0x3f800000u, 0x3f800000u, 0x800060b0u, 0u, 0u, 0u, in_ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t10 = xi_divs(arg_0xc - 0x64u, 0x65u);
                t11 = xi_mods(arg_0xc - 0x64u, 0x65u);
                arg_0xc = (uint32_t)(t11);
                d12 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
                eax = t10;
                edx = t11;
                loc_1c = 0u;
                loc_24 = 0x80808080u;
                loc_2c_f = d12;
            }
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (388));
            eax = arg_0xc;
            loc_4 = t4;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t5 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), arg1 + 4u, arg2 + 1u, 0x3f800000u, 0x3f800000u, 0x800060b0u, 0u, 0u, 0u, in_ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t6 = machine_edx;
            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), arg1 + 4u, arg2 + 1u, 0x3f800000u, 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t7 = xi_divs(arg_0xc - 0x64u, 0x65u);
            t8 = xi_mods(arg_0xc - 0x64u, 0x65u);
            arg_0xc = (uint32_t)(t8);
            d9 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
            eax = t7;
            edx = t8;
            loc_1c = 8u;
            loc_24 = 0x80707000u;
            loc_2c_f = d9;
        }
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t14 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), arg1 + 4u, arg2 + 1u, cow_f2bits(loc_2c_f), 0x3f800000u, loc_24, 0u, loc_1c, 0u, in_ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, cow_f2bits(loc_2c_f), 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t15 = machine_edx;
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, loc_4), arg1, arg2, 0x80808080u, 0u, 0u, in_ebp, in_ebx, loc_4, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
