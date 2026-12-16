/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fac60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMap3_OnDrawPrimitive_101fac60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

void YkWndMap3_OnDrawPrimitive(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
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
double d5;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    if (t1 != 0u)
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (388));
        t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (152));
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
        arg_0xc = xi_as_u32((float)((float)d5));
        if ((xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t3;
            ebx = t4;
        }
        else
        {
            ecx = t3;
            ebx = t4;
            arg_0xc = (uint32_t)(0x3f800000u);
        }
        t6 = arg_0xc;
        *out_eax = arg2 + 1u;
        *out_edx = arg1 + 2u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t7 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), arg1 + 2u, arg2 + 1u, t6, 0x3f3851ebu, arg4, 0u, 8u, 0u, in_ebp, ebx, ecx, in_edi, in_edx, in_esi, in_fswx, in_ebp, ebx, in_edi, in_edx, in_esi, t6, 0x3f3851ebu, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t8 = in_edx;
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), arg1, arg2, 0x3f19999au, 0x3f4ccccdu, 0x80404040u, 0u, 0x48u, 0u, in_ebp, ebx, ebx, in_edi, in_edx, in_esi, in_fswx, in_ebp, ebx, in_edi, in_edx, in_esi, 0x3f19999au, 0x3f4ccccdu, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
