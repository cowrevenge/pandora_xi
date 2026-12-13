/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw_101ea800.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubC_OnDrawPrimitive_step_ExtraDraw(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), 0u);
    if (t1 != 0u)
    {
        eax = t1;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (592)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (592));
            d2 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg3 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), arg1, arg2, cow_f2bits(d2), 0x3f800000u, 0x80808080u, 0u, 0u, 0u, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, cow_f2bits(d2), 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
    }
    return;
}
